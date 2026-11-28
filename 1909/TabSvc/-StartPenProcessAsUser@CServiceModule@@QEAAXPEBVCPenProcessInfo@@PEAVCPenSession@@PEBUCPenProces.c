/*
 * XREFs of ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E10
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180016AFC (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180016E48 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180016F88 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005F10 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 *     WPP_SF_sSl @ 0x18001C8B0 (WPP_SF_sSl.c)
 */

void __fastcall CServiceModule::StartPenProcessAsUser(
        HANDLE *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        const struct CPenProcessStartInfo *a4)
{
  CServiceModule *v8; // rcx
  ULONG v9; // ecx
  char LastError; // al
  BOOL v11; // eax
  char v12; // cl
  HANDLE phToken; // [rsp+58h] [rbp+10h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    v8 = WPP_GLOBAL_Control;
  }
  if ( a2 && a3 )
  {
    if ( v8 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x10) != 0 )
      WPP_SF_sSl(
        *((_QWORD *)v8 + 2),
        22,
        (_DWORD)a3,
        (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
        *((_QWORD *)a2 + 68),
        *((_DWORD *)a3 + 1));
    v9 = *((_DWORD *)a3 + 1);
    phToken = 0LL;
    if ( WTSQueryUserToken(v9, &phToken) )
    {
      if ( !byte_180036AC0 )
      {
        v11 = RegisterWaitForSingleObject(
                this + 23,
                this[19],
                (WAITORTIMERCALLBACK)CServiceModule::s_StartInputPersonalizationCallback,
                this,
                0x23E38u,
                8u);
        v12 = byte_180036AC0;
        if ( v11 )
          v12 = 1;
        byte_180036AC0 = v12;
      }
      CServiceModule::StartPenProcessCore((CServiceModule *)this, a2, a3, phToken, a4);
      if ( phToken )
      {
        CloseHandle(phToken);
        phToken = 0LL;
      }
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          24LL,
          &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessAsUser");
      }
    }
    else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23,
        (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
        LastError);
    }
  }
  else if ( v8 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v8 + 2),
      21LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
  }
}
