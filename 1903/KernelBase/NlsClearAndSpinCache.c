/*
 * XREFs of NlsClearAndSpinCache @ 0x1800CEB10
 * Callers:
 *     NlsClearUserOverrides @ 0x1800C3990 (NlsClearUserOverrides.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800C5F20 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800C6164 (SetUserOverrideSparse.c)
 * Callees:
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsClearAndSpinCache(__int64 a1)
{
  NTSTATUS result; // eax
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-1C8h] BYREF
  int v3; // [rsp+60h] [rbp-188h]

  result = 1;
  *(_WORD *)(a1 + 1850) = 1;
  if ( *(_WORD *)(a1 + 1848) == 1 )
  {
    v3 = 0;
    return CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  return result;
}
