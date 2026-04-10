
- CSize m_cell_num; // 셀의 개수
  CSize m_cell_size; // 셀의 크기
  create(width, height, cell_num_x, cell_num_y, cell_size_x, cell_size_y) // 셀의 개수와 크기를 설정하여 생성
  셀의 크기가 -1이면 자동으로 계산하여 균등하게 배치

- ok, fail 누적 표시 방법은?
  현재 최종 결과만 색으로 표시하고 누적 카운트는
  성공하면 blue 증가, 실패하면 red 증가, 
  128부터 증가, 

  히트맵에서 색상 결정하는 코드까지 포함되면 범용성이 떨어진다.
  실제 계산은 메인에서 하고 히트맵에서는 해당 색상을 그냥 표현시켜야 범용적으로 사용할 수 있다.
  배경색은 method를 통해 지정 가능하다.