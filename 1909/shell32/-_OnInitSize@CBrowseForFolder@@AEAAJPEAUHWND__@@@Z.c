/*
 * XREFs of ?_OnInitSize@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x180261900
 * Callers:
 *     ?_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z @ 0x1802614D0 (-_OnInitDialog@CBrowseForFolder@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z @ 0x1802625B4 (-_SetDialogSize@CBrowseForFolder@@AEAAJPEAUHWND__@@KK@Z.c)
 */

__int64 __fastcall CBrowseForFolder::_OnInitSize(CBrowseForFolder *this, HWND a2)
{
  unsigned int v4; // ebx
  HMONITOR v5; // rsi
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned int v8; // r10d
  unsigned int v9; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  v5 = MonitorFromWindow(a2, 2u);
  if ( v5 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    GetMonitorInfoW(v5, &mi);
    v6 = *((_DWORD *)this + 28);
    v7 = *((_DWORD *)this + 27);
    v8 = (mi.rcWork.bottom - mi.rcWork.top) / 3;
    v9 = v8 * v6 / v7;
    if ( v9 > 0x4B0 )
      v9 = 1200;
    if ( v8 > 0x640 )
      v8 = 1600;
    if ( v8 >= v6 )
      v6 = v8;
    if ( v9 >= v7 )
      v7 = v9;
    return (unsigned int)CBrowseForFolder::_SetDialogSize(this, a2, v7, v6);
  }
  return v4;
}
