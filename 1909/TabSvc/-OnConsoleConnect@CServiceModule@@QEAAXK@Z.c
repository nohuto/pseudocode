/*
 * XREFs of ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040F0
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003DF0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001A808 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001AA20 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 */

void __fastcall CServiceModule::OnConsoleConnect(CServiceModule *this, DWORD a2)
{
  enum _WTS_CONNECTSTATE_CLASS v4; // edi
  LPWSTR v5; // rcx
  int v6; // edx
  int v7; // eax
  char LastError; // al
  int pBytesReturned; // [rsp+20h] [rbp-28h]
  DWORD v10; // [rsp+50h] [rbp+8h] BYREF
  LPWSTR ppBuffer; // [rsp+60h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      105LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::OnConsoleConnect");
  v4 = WTSConnected;
  if ( *((_DWORD *)this + 17) )
  {
    v6 = *((unsigned __int8 *)this + 64);
    *((_DWORD *)this + 17) = 0;
    v7 = CServiceModule::_EnableDisablePenProcessTypes(this, v6);
    CServiceModule::_CheckLicense(this, v7);
    CServiceModule::_RemovePenProcessesWorker(this, 1, 12, a2);
  }
  CServiceModule::_RemovePenProcessesWorker(this, 2, 0, a2);
  ppBuffer = 0LL;
  v10 = 0;
  if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v10) )
  {
    v5 = ppBuffer;
    if ( v10 == 4 && ppBuffer )
    {
      v4 = *(_DWORD *)ppBuffer;
    }
    else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        106,
        (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
        v10);
      v5 = ppBuffer;
    }
    WTSFreeMemory(v5);
  }
  else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    LastError = GetLastError();
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      107,
      (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnConsoleConnect",
      LastError);
  }
  CServiceModule::_StartPenProcessesWorker(this, a2, v4, 0, pBytesReturned, 0);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      108LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::OnConsoleConnect");
}
