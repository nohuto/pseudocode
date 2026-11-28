/*
 * XREFs of SHIsTempDisplayMode @ 0x1804878A0
 * Callers:
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x180513590 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 SHIsTempDisplayMode()
{
  unsigned int v0; // esi
  HDC DC; // rdi
  int DeviceCaps; // ebx
  int v3; // ebp
  DEVMODEW DevMode; // [rsp+20h] [rbp-F8h] BYREF

  v0 = 0;
  memset_0(&DevMode, 0, sizeof(DevMode));
  DevMode.dmSize = 220;
  if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) )
  {
    if ( EnumDisplaySettingsW(0LL, 0xFFFFFFFE, &DevMode) )
    {
      if ( DevMode.dmPelsWidth )
      {
        if ( DevMode.dmPelsHeight )
        {
          DC = GetDC(0LL);
          DeviceCaps = GetDeviceCaps(DC, 8);
          v3 = GetDeviceCaps(DC, 10);
          ReleaseDC(0LL, DC);
          if ( DeviceCaps != DevMode.dmPelsWidth || v3 != DevMode.dmPelsHeight )
            return 1;
        }
      }
    }
  }
  return v0;
}
