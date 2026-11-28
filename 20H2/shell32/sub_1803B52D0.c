/*
 * XREFs of sub_1803B52D0 @ 0x1803B52D0
 * Callers:
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803B52D0(HWND hWnd, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  HMONITOR v7; // rax
  HWND Parent; // rax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  tagPOINT Point; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-50h] BYREF

  v3 = 0;
  *(_QWORD *)a3 = 0LL;
  if ( (unsigned int)GetSystemMetrics(80) > 1 && GetCursorPos(&Point) )
  {
    v7 = MonitorFromPoint(Point, 2u);
  }
  else
  {
    Parent = GetParent(hWnd);
    v7 = MonitorFromWindow(Parent, 2u);
  }
  if ( v7 )
  {
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v7, &mi) )
    {
      v9 = (mi.rcWork.right + *a2 - a2[2] - mi.rcWork.left) / 2;
      if ( v9 <= 0 )
        v9 = 0;
      v10 = HIDWORD(*(_QWORD *)&mi.rcWork.left);
      *(_DWORD *)a3 = mi.rcWork.left + v9;
      v11 = (a2[1] + mi.rcWork.bottom - a2[3] - (int)v10) / 2;
      if ( v11 <= 0 )
        v11 = 0;
      v3 = 1;
      *(_DWORD *)(a3 + 4) = v10 + v11;
    }
  }
  return v3;
}
