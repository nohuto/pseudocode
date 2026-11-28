/*
 * XREFs of ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140004498
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003180 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012C80 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074700 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400828B4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

int __fastcall CSession::ResetAutoLock(__int64 a1, char a2, int a3)
{
  _UNKNOWN **GlobalTraceLoggingActivity; // rax
  _UNKNOWN **v6; // r8
  char v8; // [rsp+38h] [rbp-29h] BYREF
  __int64 v9; // [rsp+40h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v11; // [rsp+68h] [rbp+7h]
  int v12; // [rsp+70h] [rbp+Fh]
  int v13; // [rsp+74h] [rbp+13h]
  char *v14; // [rsp+78h] [rbp+17h]
  int v15; // [rsp+80h] [rbp+1Fh]
  int v16; // [rsp+84h] [rbp+23h]
  __int64 v17; // [rsp+88h] [rbp+27h]
  int v18; // [rsp+90h] [rbp+2Fh]
  int v19; // [rsp+94h] [rbp+33h]
  int *v20; // [rsp+98h] [rbp+37h]
  int v21; // [rsp+A0h] [rbp+3Fh]
  int v22; // [rsp+A4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF
  int v24; // [rsp+D8h] [rbp+77h] BYREF

  GlobalTraceLoggingActivity = &retaddr;
  v24 = a3;
  if ( *(_DWORD *)(a1 + 352) )
  {
    GlobalTraceLoggingActivity = (_UNKNOWN **)CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)(a1 + 80));
    *(_DWORD *)(a1 + 352) = 0;
    v6 = GlobalTraceLoggingActivity;
    *(_DWORD *)(a1 + 356) = 0;
    if ( GlobalTraceLoggingActivity )
    {
      if ( hProvider > 5u && (qword_1400BC710 & 0x400000000000LL) != 0 )
      {
        LODWORD(GlobalTraceLoggingActivity) = 0;
        if ( (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
        {
          v13 = 0;
          v16 = 0;
          v19 = 0;
          v22 = 0;
          v11 = &v9;
          v14 = &v8;
          v17 = a1 + 88;
          v20 = &v24;
          v9 = 0x1000000LL;
          v12 = 8;
          v8 = a2;
          v15 = 1;
          v18 = 4;
          v21 = 4;
          LODWORD(GlobalTraceLoggingActivity) = TlgWrite(
                                                  (TraceLoggingHProvider)&hProvider,
                                                  &unk_1400A46FF,
                                                  (LPCGUID)(v6 + 1),
                                                  0LL,
                                                  6u,
                                                  (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
  return (int)GlobalTraceLoggingActivity;
}
