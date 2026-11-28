/*
 * XREFs of ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x140010718
 * Callers:
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000FA60 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140029020 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 * Callees:
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

int __fastcall CSession::SetShellStartupCompleteOrTimedOut(__int64 a1, __int64 a2, char a3, int a4)
{
  __int64 GlobalTraceLoggingActivity; // rax
  __int64 v6; // r8
  char v8; // [rsp+30h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-11h] BYREF
  PVOID UserData; // [rsp+50h] [rbp+7h] BYREF
  int v11; // [rsp+58h] [rbp+Fh]
  int v12; // [rsp+5Ch] [rbp+13h]
  void *v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  char *v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]
  int *v19; // [rsp+80h] [rbp+37h]
  int v20; // [rsp+88h] [rbp+3Fh]
  int v21; // [rsp+8Ch] [rbp+43h]
  int v22; // [rsp+C8h] [rbp+7Fh] BYREF

  v22 = a4;
  *(_DWORD *)(a1 + 192) = 1;
  GlobalTraceLoggingActivity = CGlobalStore::GetGlobalTraceLoggingActivity(*(_QWORD *)(a1 + 80));
  v6 = GlobalTraceLoggingActivity;
  if ( GlobalTraceLoggingActivity )
  {
    if ( hProvider > 5u && (qword_1400951D0 & 0x400000000000LL) != 0 )
    {
      LODWORD(GlobalTraceLoggingActivity) = 0;
      if ( (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
      {
        v18 = 0;
        v21 = 0;
        v16 = &v8;
        v19 = &v22;
        v8 = a3;
        v17 = 1;
        v20 = 4;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = EventInformation;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140081266 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0x400000000000LL;
        v11 = *(unsigned __int16 *)EventInformation;
        v13 = &unk_140081271;
        v12 = 2;
        v14 = 45;
        v15 = 1;
        LODWORD(GlobalTraceLoggingActivity) = EtwEventWriteTransfer(
                                                RegHandle,
                                                &EventDescriptor,
                                                (LPCGUID)(v6 + 8),
                                                0LL,
                                                4u,
                                                (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  return GlobalTraceLoggingActivity;
}
