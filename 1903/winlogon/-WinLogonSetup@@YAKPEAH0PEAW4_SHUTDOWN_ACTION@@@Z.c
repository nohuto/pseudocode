/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400796B0
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140008998 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001D3E0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140024BF0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140073E70 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14007444C (-SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x140078D78 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ??$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140079384 (--$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140088F14 (-IsSetupInProgress@@YAHXZ.c)
 *     SetRespecializeFlag @ 0x140089238 (SetRespecializeFlag.c)
 *     SetSetupType @ 0x140089534 (SetSetupType.c)
 *     WmsgSendMessage @ 0x14008A6E8 (WmsgSendMessage.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14008BE2C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WinLogonSetup(int *a1, int *a2, enum _SHUTDOWN_ACTION *a3)
{
  DWORD LastError; // eax
  int v7; // eax
  __int64 v8; // r8
  unsigned int v10; // [rsp+50h] [rbp+30h] BYREF
  char v11; // [rsp+58h] [rbp+38h] BYREF
  PWSTR Environment; // [rsp+68h] [rbp+48h] BYREF

  v10 = 0;
  Environment = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      (__int64)&WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
      g_fExecuteSetup);
  }
  *a2 = 0;
  if ( CreateEnvironment(&Environment) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
    }
    Environment = 0LL;
  }
  else
  {
    SetupBasicEnvironment(&Environment);
  }
  if ( !g_fWinPEMode && !(unsigned int)IsSetupInProgress() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_24b52a13621b3fc32644d12973ce1956_Traceguids);
    }
    if ( !(unsigned int)ThemeWatchForStart()
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        (__int64)&WPP_24b52a13621b3fc32644d12973ce1956_Traceguids,
        LastError);
    }
  }
  dword_1400B84E4 = 1;
  RecordBlackboxInfo(L"ExecuteSetup", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v10 = ExecuteSetup(Environment);
  RecordBlackboxInfo(L"ExecuteSetup", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  WinlogonProvider::ExecuteSetup<unsigned long &>((__int64)&v10);
  dword_1400B84E4 = 0;
  v7 = CSession::TerminateAtJob(qword_1400B7DE0);
  if ( v7
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Eu, (__int64)&WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v7);
  }
  if ( v10 )
  {
    if ( dword_1400B86B0 != 1 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( !qword_1400B86B8 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    SetRespecializeFlag((unsigned int)dword_1400B86B4);
    SetSetupType((unsigned int)dword_1400B86A0);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
    WmsgSendMessage(0LL, 1361LL, v8, &v11);
  RtlDestroyEnvironment(Environment);
  return v10;
}
