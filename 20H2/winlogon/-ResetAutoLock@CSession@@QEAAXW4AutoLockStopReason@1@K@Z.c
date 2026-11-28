/*
 * XREFs of ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14000197C
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400012A0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001AD0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002C4B0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140073580 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400833EC (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140009100 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x14005E9D8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 */

_UNKNOWN **__fastcall CSession::ResetAutoLock(__int64 a1, char a2, int a3)
{
  _UNKNOWN **result; // rax
  int v7; // r8d
  int v8; // eax
  char v9; // [rsp+38h] [rbp-39h] BYREF
  int v10; // [rsp+3Ch] [rbp-35h] BYREF
  int v11; // [rsp+40h] [rbp-31h] BYREF
  __int64 v12; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-19h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+7h]
  int v15; // [rsp+80h] [rbp+Fh]
  int v16; // [rsp+84h] [rbp+13h]
  char *v17; // [rsp+88h] [rbp+17h]
  int v18; // [rsp+90h] [rbp+1Fh]
  int v19; // [rsp+94h] [rbp+23h]
  int *v20; // [rsp+98h] [rbp+27h]
  int v21; // [rsp+A0h] [rbp+2Fh]
  int v22; // [rsp+A4h] [rbp+33h]
  int *v23; // [rsp+A8h] [rbp+37h]
  int v24; // [rsp+B0h] [rbp+3Fh]
  int v25; // [rsp+B4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF

  result = &retaddr;
  if ( *(_DWORD *)(a1 + 352) )
  {
    result = (_UNKNOWN **)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)(a1 + 80));
    *(_DWORD *)(a1 + 352) = 0;
    v7 = (int)result;
    *(_DWORD *)(a1 + 356) = 0;
    if ( result )
    {
      if ( (unsigned int)dword_1400C2758 > 5 && (qword_1400C2768 & 0x400000000000LL) != 0 )
      {
        result = (_UNKNOWN **)(qword_1400C2770 & 0x400000000000LL);
        if ( (qword_1400C2770 & 0x400000000000LL) == qword_1400C2770 )
        {
          v8 = *(_DWORD *)(a1 + 88);
          v25 = 0;
          v22 = 0;
          v19 = 0;
          v16 = 0;
          v11 = v8;
          v23 = &v10;
          v20 = &v11;
          v17 = &v9;
          v14 = &v12;
          v24 = 4;
          v21 = 4;
          v10 = a3;
          v9 = a2;
          v12 = 0x1000000LL;
          v18 = 1;
          v15 = 8;
          return (_UNKNOWN **)tlgWriteTransfer_EtwEventWriteTransfer(
                                (int)&dword_1400C2758,
                                (int)&dword_1400A9B7A,
                                v7 + 8,
                                0,
                                6u,
                                (PEVENT_DATA_DESCRIPTOR)v13);
        }
      }
    }
  }
  return result;
}
