/*
 * XREFs of ?RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z @ 0x140012058
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008460 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

int __fastcall RecordLockScreenInitialization(_QWORD *a1, char a2, int a3, int a4)
{
  __int64 GlobalTraceLoggingActivity; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ecx
  char v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  PVOID UserData; // [rsp+50h] [rbp-29h] BYREF
  int v15; // [rsp+58h] [rbp-21h]
  int v16; // [rsp+5Ch] [rbp-1Dh]
  void *v17; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+6Ch] [rbp-Dh]
  char *v20; // [rsp+70h] [rbp-9h]
  __int64 v21; // [rsp+78h] [rbp-1h]
  int *v22; // [rsp+80h] [rbp+7h]
  __int64 v23; // [rsp+88h] [rbp+Fh]
  int *v24; // [rsp+90h] [rbp+17h]
  __int64 v25; // [rsp+98h] [rbp+1Fh]
  int *v26; // [rsp+A0h] [rbp+27h]
  __int64 v27; // [rsp+A8h] [rbp+2Fh]
  int v28; // [rsp+F0h] [rbp+77h] BYREF
  int v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v29 = a4;
  v28 = a3;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  v7 = GlobalTraceLoggingActivity;
  if ( GlobalTraceLoggingActivity )
  {
    if ( hProvider > 5u && (qword_1400951D0 & 0x400000000000LL) != 0 )
    {
      LODWORD(GlobalTraceLoggingActivity) = 0;
      if ( (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
      {
        v11 = a2;
        v20 = &v11;
        v21 = 1LL;
        v22 = &v28;
        v24 = &v29;
        v8 = a1[2];
        v23 = 4LL;
        v25 = 4LL;
        v9 = *(_DWORD *)(v8 + 88);
        v26 = &v12;
        v12 = v9;
        v27 = 4LL;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = EventInformation;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140081728 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0x400000000000LL;
        v15 = *(unsigned __int16 *)EventInformation;
        v17 = &unk_140081733;
        v19 = 1;
        v16 = 2;
        v18 = 85;
        LODWORD(GlobalTraceLoggingActivity) = EtwEventWriteTransfer(
                                                RegHandle,
                                                &EventDescriptor,
                                                (LPCGUID)(v7 + 8),
                                                0LL,
                                                6u,
                                                (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  return GlobalTraceLoggingActivity;
}
