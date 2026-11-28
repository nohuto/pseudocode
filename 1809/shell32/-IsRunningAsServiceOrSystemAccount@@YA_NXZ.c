/*
 * XREFs of ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x180117B04
 * Callers:
 *     DllGetClassObject @ 0x180039360 (DllGetClassObject.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char IsRunningAsServiceOrSystemAccount(void)
{
  bool v0; // bl
  BOOL fPending; // [rsp+30h] [rbp-88h] BYREF
  DWORD ReturnLength[3]; // [rsp+34h] [rbp-84h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  fPending = 0;
  if ( InitOnceBeginInitialize(&`IsRunningAsServiceOrSystemAccount'::`2'::s_initOnce, 0, &fPending, 0LL) && fPending )
  {
    ReturnLength[0] = 0;
    v0 = 1;
    if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, TokenInformation, 0x54u, ReturnLength)
      && !IsWellKnownSid(TokenInformation[0], WinLocalServiceSid)
      && !IsWellKnownSid(TokenInformation[0], WinNetworkServiceSid) )
    {
      v0 = IsWellKnownSid(TokenInformation[0], WinLocalSystemSid);
    }
    `IsRunningAsServiceOrSystemAccount'::`2'::s_isServiceOrSystem = v0;
    InitOnceComplete(&`IsRunningAsServiceOrSystemAccount'::`2'::s_initOnce, 0, 0LL);
  }
  return `IsRunningAsServiceOrSystemAccount'::`2'::s_isServiceOrSystem;
}
