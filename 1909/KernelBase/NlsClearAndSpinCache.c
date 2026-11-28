/*
 * XREFs of NlsClearAndSpinCache @ 0x1800CE5F0
 * Callers:
 *     NlsClearUserOverrides @ 0x1800C3470 (NlsClearUserOverrides.c)
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800C5A00 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800C5C44 (SetUserOverrideSparse.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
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
