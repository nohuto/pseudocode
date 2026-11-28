/*
 * XREFs of ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x1803D27B8
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803D14EC (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803D2260 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::UseDarkIcons(CHardwareButtonFlyout *this)
{
  int v1; // edi
  int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  v2 = 0;
  LODWORD(v4) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &v4, 0) )
    v2 = BYTE4(v4) & 1;
  LOBYTE(v1) = GetSysColor(5) == 0xFFFFFF;
  return v1 & (unsigned int)-(v2 != 0);
}
