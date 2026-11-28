/*
 * XREFs of ?UseDarkIcons@CHardwareButtonFlyout@@AEAAHXZ @ 0x180465AEC
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180464BD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x18046565C (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::UseDarkIcons(CHardwareButtonFlyout *this)
{
  int v1; // edi
  int v2; // ebx
  tagHIGHCONTRASTW hc; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = 0;
  *(_QWORD *)&hc.dwFlags = 0LL;
  HIDWORD(hc.lpszDefaultScheme) = 0;
  hc.cbSize = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) )
    v2 = hc.dwFlags & 1;
  LOBYTE(v1) = GetSysColor(5) == 0xFFFFFF;
  return v1 & (unsigned int)-(v2 != 0);
}
