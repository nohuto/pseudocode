/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x18006A6A4
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006A710 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18006A7B0 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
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
