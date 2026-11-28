/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140082CE0
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x1400282A0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140031930 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140067FF4 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007BD14 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14007C3B8 (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x1400822B4 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140094504 (-IsSetupInProgress@@YAHXZ.c)
 *     SetRespecializeFlag @ 0x140094810 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x140094B24 (SetSetupType.c)
 *     WmsgSendMessage @ 0x140095E24 (WmsgSendMessage.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WinLogonSetup(int *a1, int *a2, enum _SHUTDOWN_ACTION *a3)
{
  DWORD LastError; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  CSession *v14; // rcx
  __int64 v15; // r8
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  PWSTR Environment; // [rsp+68h] [rbp+10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+20h] BYREF

  Environment = 0LL;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      (__int64)&WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
      g_fExecuteSetup);
  }
  *a2 = 0;
  if ( CreateEnvironment(&Environment) )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
    }
    Environment = 0LL;
  }
  else
  {
    SetupBasicEnvironment(&Environment);
  }
  if ( !g_fWinPEMode && !(unsigned int)IsSetupInProgress() )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids);
    }
    if ( !(unsigned int)ThemeWatchForStart()
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_e0ee27d4d32f3281a0ab91d47c2c5f4a_Traceguids,
        LastError);
    }
  }
  dword_1400C86E4 = 1;
  RecordBlackboxInfo(L"ExecuteSetup", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v7 = ExecuteSetup(Environment);
  RecordBlackboxInfo(L"ExecuteSetup", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v9 = *((_QWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                     v8,
                     _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)
       + 1);
  if ( *(_DWORD *)v9 > 5u
    && (*(_QWORD *)(v9 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x400000000000LL) == *(_QWORD *)(v9 + 24) )
  {
    v19 = 0x1000000LL;
    v17 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v9,
      byte_1400A9D46,
      v10,
      v11,
      (__int64)&v17,
      (__int64)&v19);
  }
  dword_1400C86E4 = 0;
  v12 = CSession::TerminateAtJob(qword_1400C7FA0);
  if ( v12 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Eu,
        (__int64)&WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids,
        v12);
    }
  }
  if ( v7 )
  {
    if ( dword_1400C88B0 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v14, v13);
    if ( !qword_1400C88B8 )
      MicrosoftTelemetryAssertTriggeredNoArgs(v14, v13);
    SetRespecializeFlag((unsigned int)dword_1400C88B4);
    SetSetupType((unsigned int)dword_1400C88A0);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
    WmsgSendMessage(0LL, 1361LL, v15, &v17);
  RtlDestroyEnvironment(Environment);
  return v7;
}
