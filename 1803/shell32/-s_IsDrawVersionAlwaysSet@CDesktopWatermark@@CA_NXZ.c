/*
 * XREFs of ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180044A80
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18018B610 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x18041D7B0 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

bool CDesktopWatermark::s_IsDrawVersionAlwaysSet(void)
{
  LSTATUS ValueW; // eax
  signed int v1; // ecx
  int v2; // eax
  DWORD v4; // [rsp+40h] [rbp-18h] BYREF
  int v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v5,
             &v4);
  v1 = ValueW;
  if ( ValueW > 0 )
    v1 = (unsigned __int16)ValueW | 0x80070000;
  v2 = v5;
  if ( v1 < 0 )
    v2 = 0;
  return v2 != 0;
}
