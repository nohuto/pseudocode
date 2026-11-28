/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14001409C
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B1F0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140014660 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     _TlgCreateWsz @ 0x140049780 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14004C1BC (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall SetShellInformation(struct _WLSM_GLOBAL_CONTEXT *a1, const WCHAR *a2, void *a3)
{
  __int64 GlobalTraceLoggingActivity; // rdi
  unsigned int v7; // eax
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // [rsp+30h] [rbp-49h] BYREF
  int v12; // [rsp+34h] [rbp-45h] BYREF
  __int64 v13; // [rsp+38h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+60h] [rbp-19h]
  int v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+6Ch] [rbp-Dh]
  int *v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  unsigned int *v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  _BYTE v24[16]; // [rsp+90h] [rbp+17h] BYREF

  v11 = 0;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)a1);
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v7 = UMgrSetShellInformation(a3);
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v7;
    v11 = v7;
    if ( v7
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 266LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, v7);
    }
    if ( GlobalTraceLoggingActivity
      && hProvider > 5u
      && (qword_1400BC710 & 0x400000000000LL) != 0
      && (qword_1400BC718 & 0x400000000000LL) == qword_1400BC718 )
    {
      v17 = 0;
      v15 = &v13;
      v9 = *((_QWORD *)a1 + 2);
      v16 = 8;
      v13 = 0x1000000LL;
      v10 = *(_DWORD *)(v9 + 88);
      v20 = 0;
      v23 = 0;
      v12 = v10;
      v18 = &v12;
      v19 = 4;
      v22 = 4;
      v21 = &v11;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, a2);
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1400A3B04,
        (LPCGUID)(GlobalTraceLoggingActivity + 8),
        0LL,
        6u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v11;
}
