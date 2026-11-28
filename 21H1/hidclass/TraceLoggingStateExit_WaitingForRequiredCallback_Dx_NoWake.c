/*
 * XREFs of TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0011DD8
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0001248 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C000171C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B0D0 (HIDSM_AddEvent.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000103C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 */

void TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int64 v5; // rcx
  char v6; // [rsp+30h] [rbp-49h] BYREF
  __int16 v7; // [rsp+34h] [rbp-45h] BYREF
  __int16 v8; // [rsp+38h] [rbp-41h] BYREF
  int v9; // [rsp+3Ch] [rbp-3Dh] BYREF
  __int64 v10; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+50h] [rbp-29h] BYREF
  __int16 *v12; // [rsp+70h] [rbp-9h]
  __int64 v13; // [rsp+78h] [rbp-1h]
  __int16 *v14; // [rsp+80h] [rbp+7h]
  __int64 v15; // [rsp+88h] [rbp+Fh]
  char *v16; // [rsp+90h] [rbp+17h]
  __int64 v17; // [rsp+98h] [rbp+1Fh]
  int *v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]
  __int64 *v20; // [rsp+B0h] [rbp+37h]
  __int64 v21; // [rsp+B8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0027058 > 5 && tlgKeywordOn() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 108);
    else
      v3 = 0;
    v7 = v3;
    v12 = &v7;
    v13 = 2LL;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 110);
    else
      v4 = 0;
    v8 = v4;
    v15 = 2LL;
    v14 = &v8;
    v6 = *(_BYTE *)(v0 + 2092);
    v16 = &v6;
    v9 = *(_DWORD *)(v0 + 1792);
    v18 = &v9;
    v5 = *(_QWORD *)(v0 + 2104) - *(_QWORD *)(v0 + 2096);
    v17 = 1LL;
    v19 = 4LL;
    v20 = &v10;
    v10 = v5;
    v21 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(v5, (unsigned __int8 *)dword_1C002345C, v1, v2, 7u, &v11);
  }
}
