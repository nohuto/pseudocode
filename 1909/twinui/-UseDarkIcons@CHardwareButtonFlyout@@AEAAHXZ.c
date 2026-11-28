/*
 * XREFs of ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x18040B1DC
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180409F48 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18040AC94 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::UseDarkIcons(CHardwareButtonFlyout *this)
{
  int v1; // edi
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h]
  __int64 v6; // [rsp+28h] [rbp-10h]

  v1 = 0;
  v5 = 0;
  v2 = 0;
  v6 = 0LL;
  v4 = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &v4, 0) )
    v2 = v5 & 1;
  LOBYTE(v1) = GetSysColor(5) == 0xFFFFFF;
  return v1 & (unsigned int)-(v2 != 0);
}
