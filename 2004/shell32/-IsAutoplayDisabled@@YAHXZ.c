/*
 * XREFs of ?IsAutoplayDisabled@@YAHXZ @ 0x18029E324
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18029CDC0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z @ 0x18029E080 (-Initialize@CDeviceEventHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801D8B9C (WPP_SF_.c)
 */

__int64 IsAutoplayDisabled(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp-18h] BYREF
  DWORD v3; // [rsp+34h] [rbp-14h] BYREF

  v2 = 0;
  v3 = 4;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
    L"DisableAutoplay",
    0LL,
    &v2,
    &v3);
  v0 = 1;
  if ( v2 != 1 )
    return 0;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids);
    if ( v2 != 1 )
      return 0;
  }
  return v0;
}
