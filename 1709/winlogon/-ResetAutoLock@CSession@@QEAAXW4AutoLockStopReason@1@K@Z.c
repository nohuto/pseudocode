/*
 * XREFs of ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x1400342E8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006DD0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008460 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024D30 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005A1A0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

char __fastcall CSession::ResetAutoLock(__int64 a1, char a2, int a3)
{
  _UNKNOWN **GlobalTraceLoggingActivity; // rax
  const struct _TlgProvider_t *v6; // rcx
  __int64 v7; // r9
  char v9; // [rsp+38h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  char *v11; // [rsp+68h] [rbp+17h]
  int v12; // [rsp+70h] [rbp+1Fh]
  int v13; // [rsp+74h] [rbp+23h]
  __int64 v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  int *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh] BYREF
  int v21; // [rsp+C8h] [rbp+77h] BYREF

  GlobalTraceLoggingActivity = &retaddr;
  v21 = a3;
  if ( *(_DWORD *)(a1 + 320) )
  {
    GlobalTraceLoggingActivity = (_UNKNOWN **)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)(a1 + 80));
    *(_DWORD *)(a1 + 320) = 0;
    *(_DWORD *)(a1 + 324) = 0;
    if ( GlobalTraceLoggingActivity )
    {
      if ( hProvider > 5u )
      {
        LOBYTE(GlobalTraceLoggingActivity) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
        if ( (_BYTE)GlobalTraceLoggingActivity )
        {
          v13 = 0;
          v16 = 0;
          v19 = 0;
          v11 = &v9;
          v14 = a1 + 88;
          v17 = &v21;
          v9 = a2;
          v12 = 1;
          v15 = 4;
          v18 = 4;
          LOBYTE(GlobalTraceLoggingActivity) = TlgWrite(
                                                 v6,
                                                 &unk_14008129F,
                                                 (LPCGUID)(v7 + 8),
                                                 0LL,
                                                 5u,
                                                 (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  return (char)GlobalTraceLoggingActivity;
}
