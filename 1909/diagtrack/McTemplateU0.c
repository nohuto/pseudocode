/*
 * XREFs of McTemplateU0 @ 0x18001AC58
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18001A2A0 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x18004ADEC (McGenEventWrite.c)
 */

__int64 __fastcall McTemplateU0(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite(a1, &Service_ProcessorMode_NoAadOrCommercialId, a3, 1LL, v4);
}
