/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x140022288
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x140003988 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 *     _TlgCreateWsz @ 0x14000C588 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 */

__int64 __fastcall SetShellInformation(RTL_SRWLOCK **a1, const WCHAR *a2, void *a3)
{
  char *GlobalTraceLoggingActivity; // rdi
  int v7; // eax
  int Ptr; // ecx
  unsigned int v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+34h] [rbp-35h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  int *v13; // [rsp+60h] [rbp-9h]
  int v14; // [rsp+68h] [rbp-1h]
  int v15; // [rsp+6Ch] [rbp+3h]
  unsigned int *v16; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+78h] [rbp+Fh]
  int v18; // [rsp+7Ch] [rbp+13h]
  char v19[16]; // [rsp+80h] [rbp+17h] BYREF

  v10 = 0;
  GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*a1);
  if ( IsUMgrLaunchShellInfrastructureHostPresent() )
  {
    v7 = UMgrSetShellInformation(a3);
    if ( (v7 & 0x1FFF0000) == 0x70000 )
      v7 = (unsigned __int16)v7;
    v10 = v7;
    if ( v7
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFAu,
        (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids,
        v7);
    }
    if ( GlobalTraceLoggingActivity
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      Ptr = (int)a1[2][11].Ptr;
      v15 = 0;
      v18 = 0;
      v13 = &v11;
      v14 = 4;
      v17 = 4;
      v11 = Ptr;
      v16 = &v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a2);
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140076087,
        (LPCGUID)(GlobalTraceLoggingActivity + 8),
        0LL,
        5u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v10;
}
