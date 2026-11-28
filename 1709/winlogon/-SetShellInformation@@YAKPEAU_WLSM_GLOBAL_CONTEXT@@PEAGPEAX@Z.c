/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14002CDE4
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x14000A2AC (_TlgCreateWsz.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140033B7C (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall SetShellInformation(RTL_SRWLOCK **a1, const WCHAR *a2, void *a3)
{
  char *GlobalTraceLoggingActivity; // rdi
  unsigned int v7; // eax
  unsigned int v8; // r8d
  int Ptr; // ecx
  ULONGLONG v10; // r10
  unsigned int v12; // [rsp+30h] [rbp-49h] BYREF
  int v13; // [rsp+34h] [rbp-45h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  PVOID UserData; // [rsp+50h] [rbp-29h] BYREF
  int v16; // [rsp+58h] [rbp-21h]
  int v17; // [rsp+5Ch] [rbp-1Dh]
  void *v18; // [rsp+60h] [rbp-19h]
  int v19; // [rsp+68h] [rbp-11h]
  int v20; // [rsp+6Ch] [rbp-Dh]
  int *v21; // [rsp+70h] [rbp-9h]
  int v22; // [rsp+78h] [rbp-1h]
  int v23; // [rsp+7Ch] [rbp+3h]
  unsigned int *v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]
  _BYTE v27[16]; // [rsp+90h] [rbp+17h] BYREF

  v12 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  if ( !(unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
    return v12;
  v7 = UMgrSetShellInformation(a3);
  v8 = v7;
  if ( (v7 & 0x1FFF0000) == 0x70000 )
  {
    v8 = (unsigned __int16)v7;
    v12 = (unsigned __int16)v7;
  }
  else
  {
    v12 = v7;
  }
  if ( v8
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 245LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v8);
    v8 = v12;
  }
  if ( GlobalTraceLoggingActivity
    && hProvider > 5u
    && (qword_1400951D0 & 0x400000000000LL) != 0
    && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
  {
    Ptr = (int)a1[2][11].Ptr;
    v23 = 0;
    v26 = 0;
    v13 = Ptr;
    v21 = &v13;
    v22 = 4;
    v25 = 4;
    v24 = &v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, a2);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = EventInformation;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140080EAF - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = v10;
    v16 = *(unsigned __int16 *)EventInformation;
    v18 = &unk_140080EBA;
    v17 = 2;
    v19 = 59;
    v20 = 1;
    EtwEventWriteTransfer(
      RegHandle,
      &EventDescriptor,
      (LPCGUID)(GlobalTraceLoggingActivity + 8),
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
    return v12;
  }
  return v8;
}
