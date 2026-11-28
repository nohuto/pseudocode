/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x14003CAA4
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x14003C350 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400128BC (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 */

char __fastcall CSession::SetShellStartupCompleteOrTimedOut(__int64 a1, __int64 a2, char a3, int a4)
{
  NTSTATUS v6; // eax
  RTL_SRWLOCK *v7; // rcx
  PVOID GlobalTraceLoggingActivity; // rax
  const struct _TlgProvider_t *v9; // rcx
  __int64 v10; // r9
  char Buffer; // [rsp+38h] [rbp-19h] BYREF
  char v13; // [rsp+39h] [rbp-18h] BYREF
  NTSTATUS v14; // [rsp+3Ch] [rbp-15h] BYREF
  char pData[32]; // [rsp+48h] [rbp-9h] BYREF
  char *v16; // [rsp+68h] [rbp+17h]
  int v17; // [rsp+70h] [rbp+1Fh]
  int v18; // [rsp+74h] [rbp+23h]
  int *v19; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+80h] [rbp+2Fh]
  int v21; // [rsp+84h] [rbp+33h]
  NTSTATUS *v22; // [rsp+88h] [rbp+37h]
  int v23; // [rsp+90h] [rbp+3Fh]
  int v24; // [rsp+94h] [rbp+43h]
  int v25; // [rsp+D0h] [rbp+7Fh] BYREF

  v25 = a4;
  *(_DWORD *)(a1 + 192) = 1;
  Buffer = 0;
  v6 = RtlPublishWnfStateData(WNF_SHEL_LOCK_ON_LOGON, 0LL, &Buffer, 1u, (const void *)(a1 + 88));
  v7 = *(RTL_SRWLOCK **)(a1 + 80);
  v14 = v6;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(v7);
  if ( GlobalTraceLoggingActivity )
  {
    if ( hProvider > 5u )
    {
      LOBYTE(GlobalTraceLoggingActivity) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
      if ( (_BYTE)GlobalTraceLoggingActivity )
      {
        v18 = 0;
        v21 = 0;
        v24 = 0;
        v16 = &v13;
        v19 = &v25;
        v22 = &v14;
        v13 = a3;
        v17 = 1;
        v20 = 4;
        v23 = 4;
        LOBYTE(GlobalTraceLoggingActivity) = TlgWrite(
                                               v9,
                                               &unk_1400764E7,
                                               (LPCGUID)(v10 + 8),
                                               0LL,
                                               5u,
                                               (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return (char)GlobalTraceLoggingActivity;
}
