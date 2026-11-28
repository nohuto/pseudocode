/*
 * XREFs of NlsClearAndSpinCache @ 0x1800D59FC
 * Callers:
 *     NlsClearUserOverrides @ 0x1800CAFB4 (NlsClearUserOverrides.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800CD08C (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800CD134 (SetUserOverrideSparse.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NlsClearAndSpinCache(__int64 a1)
{
  NTSTATUS result; // eax
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-3D8h] BYREF
  int v3; // [rsp+60h] [rbp-398h]

  result = 1;
  *(_WORD *)(a1 + 1686) = 1;
  if ( *(_WORD *)(a1 + 1684) == 1 )
  {
    v3 = 0;
    return CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  return result;
}
