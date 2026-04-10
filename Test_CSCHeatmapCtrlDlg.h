
// Test_CSCHeatmapCtrlDlg.h: 헤더 파일
//

#pragma once

#include "Common/CDialog/CSCHeatmapCtrl/SCHeatmapCtrl.h"

// CTestCSCHeatmapCtrlDlg 대화 상자
class CTestCSCHeatmapCtrlDlg : public CDialogEx
{
// 생성입니다.
public:
	CTestCSCHeatmapCtrlDlg(CWnd* pParent = nullptr);	// 표준 생성자입니다.

	CSCHeatmapCtrl		m_heatmap;


// 대화 상자 데이터입니다.
#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_TEST_CSCHEATMAPCTRL_DIALOG };
#endif

protected:
	enum TIMER_ID
	{
		timer_demo = 1,
	};

	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV 지원입니다.


// 구현입니다.
protected:
	HICON m_hIcon;

	// 생성된 메시지 맵 함수
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnBnClickedOk();
	afx_msg void OnBnClickedCancel();
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnWindowPosChanged(WINDOWPOS* lpwndpos);
	afx_msg void OnTimer(UINT_PTR nIDEvent);
};
