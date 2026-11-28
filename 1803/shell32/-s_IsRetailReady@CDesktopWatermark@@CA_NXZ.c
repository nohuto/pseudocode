/*
 * XREFs of ?s_IsRetailReady@CDesktopWatermark@@CA_NXZ @ 0x180047C94
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x180044B04 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18018B610 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x18041D7B0 (DoesDesktopHaveWatermarkText.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

bool CDesktopWatermark::s_IsRetailReady(void)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  int v3; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  Library = hModule;
  v3 = 1;
  if ( (hModule || (Library = LoadLibraryExW(L"WLDP.DLL", 0LL, 0x800u), (hModule = Library) != 0LL))
    && (ProcAddress = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0LL )
  {
    ((void (__fastcall *)(__int64, int *, _BYTE *, _BYTE *))ProcAddress)(5LL, &v3, v5, v4);
  }
  else
  {
    GetLastError();
  }
  return v3 == 1;
}
