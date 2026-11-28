/*
 * XREFs of McTemplateU0 @ 0x18001A6AC
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180019F30 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x18004AD54 (McGenEventWrite.c)
 */

__int64 __fastcall McTemplateU0(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           &Service_ProcessorMode_NoAadOrCommercialId,
           a3,
           1LL,
           v4);
}
