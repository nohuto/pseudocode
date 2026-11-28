/*
 * XREFs of ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x18048F49C
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006A710 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x1804898A8 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

char CDesktopWatermark::s_IsTimeBasedLicenseOn(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLProductKeyType") >= 0
    && v2 - 1 <= 3 )
  {
    v0 = 1;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
      && v2
      && (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLState") >= 0 )
    {
      return v2 != 1;
    }
  }
  return v0;
}
