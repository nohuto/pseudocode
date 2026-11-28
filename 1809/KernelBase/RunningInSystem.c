/*
 * XREFs of RunningInSystem @ 0x180092088
 * Callers:
 *     GetTempPath2W @ 0x180091B90 (GetTempPath2W.c)
 * Callees:
 *     GetTokenInformation @ 0x18002A0D0 (GetTokenInformation.c)
 *     EqualSid @ 0x18005BE70 (EqualSid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall RunningInSystem(BOOL *a1)
{
  DWORD ReturnLength; // [rsp+30h] [rbp-39h] BYREF
  _DWORD pSid2[6]; // [rsp+38h] [rbp-31h] BYREF
  PSID TokenInformation[12]; // [rsp+50h] [rbp-19h] BYREF

  pSid2[0] = 257;
  pSid2[1] = 83886080;
  pSid2[2] = 18;
  if ( !a1 )
    return 87LL;
  *a1 = 0;
  if ( !GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
    return NtCurrentTeb()->LastErrorValue;
  *a1 = EqualSid(TokenInformation[0], pSid2);
  return 0LL;
}
