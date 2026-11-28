/*
 * XREFs of WfpAleCreateTokenFromLogonId @ 0x1C00A4578
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C00A4024 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAlepCreateTokenFromLogonId @ 0x1C00A45D0 (WfpAlepCreateTokenFromLogonId.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAleCreateTokenFromLogonId(__int64 a1, _QWORD *a2)
{
  __int64 TokenFromLogonId; // rbx
  _BYTE v6[64]; // [rsp+30h] [rbp-48h] BYREF

  if ( (PEPROCESS)PsGetCurrentProcess(a1) == systemProcess )
  {
    TokenFromLogonId = WfpAlepCreateTokenFromLogonId(a1, a2);
  }
  else
  {
    memset(v6, 0, 0x38uLL);
    *(_QWORD *)&v6[8] = a1;
    KeInitializeEvent((PRKEVENT)&v6[32], NotificationEvent, 0);
    NetioInsertWorkQueue(&tokenCreationWorkQueue, v6);
    KeWaitForSingleObject(&v6[32], Executive, 0, 0, 0LL);
    TokenFromLogonId = *(_QWORD *)&v6[24];
    if ( *(_QWORD *)&v6[24] )
      goto LABEL_7;
    *a2 = *(_QWORD *)&v6[16];
  }
  if ( TokenFromLogonId )
LABEL_7:
    WfpReportError(TokenFromLogonId, (int)"WfpAleCreateTokenFromLogonId");
  return TokenFromLogonId;
}
