/*
 * XREFs of ?RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z @ 0x140051604
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018BD0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 */

char __fastcall RecordLockScreenInitialization(__int64 a1, char a2, int a3, int a4)
{
  PVOID GlobalTraceLoggingActivity; // rax
  const struct _TlgProvider_t *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  int v10; // edx
  char v12; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+34h] [rbp-35h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  char *v15; // [rsp+60h] [rbp-9h]
  __int64 v16; // [rsp+68h] [rbp-1h]
  int *v17; // [rsp+70h] [rbp+7h]
  __int64 v18; // [rsp+78h] [rbp+Fh]
  int *v19; // [rsp+80h] [rbp+17h]
  __int64 v20; // [rsp+88h] [rbp+1Fh]
  int *v21; // [rsp+90h] [rbp+27h]
  __int64 v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+E0h] [rbp+77h] BYREF
  int v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v24 = a4;
  v23 = a3;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)a1);
  if ( GlobalTraceLoggingActivity )
  {
    if ( hProvider > 5u )
    {
      LOBYTE(GlobalTraceLoggingActivity) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
      if ( (_BYTE)GlobalTraceLoggingActivity )
      {
        v12 = a2;
        v15 = &v12;
        v17 = &v23;
        v19 = &v24;
        v9 = *(_QWORD *)(a1 + 16);
        v16 = 1LL;
        v18 = 4LL;
        v20 = 4LL;
        v10 = *(_DWORD *)(v9 + 88);
        v21 = &v13;
        v13 = v10;
        v22 = 4LL;
        LOBYTE(GlobalTraceLoggingActivity) = TlgWrite(
                                               v7,
                                               &unk_140076AB1,
                                               (LPCGUID)(v8 + 8),
                                               0LL,
                                               6u,
                                               (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (char)GlobalTraceLoggingActivity;
}
