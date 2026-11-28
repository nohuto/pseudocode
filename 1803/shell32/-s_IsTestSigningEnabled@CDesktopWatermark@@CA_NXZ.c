/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x180047C34
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180044B04 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18018B610 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x18041D7B0 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

char CDesktopWatermark::s_IsTestSigningEnabled(void)
{
  NTSTATUS v0; // eax
  char v1; // cl
  int SystemInformation; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+24h] [rbp-24h]
  ULONG ReturnLength; // [rsp+28h] [rbp-20h] BYREF

  SystemInformation = 8;
  v0 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
  v1 = 0;
  if ( v0 >= 0 && ((v4 & 2) != 0 || v4 < 0) )
    return 1;
  return v1;
}
