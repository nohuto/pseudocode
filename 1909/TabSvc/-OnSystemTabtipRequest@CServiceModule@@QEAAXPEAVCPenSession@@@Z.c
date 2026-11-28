/*
 * XREFs of ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180003C2C
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x1800195F4 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001A254 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 */

void __fastcall CServiceModule::OnSystemTabtipRequest(const struct CPenProcessInfo **this, struct CPenSession *a2)
{
  int v4; // ebx
  const struct CPenProcessInfo *v5; // rdx
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)this);
  v4 = 0;
  if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        111,
        (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
        *((_DWORD *)a2 + 1));
    }
    v5 = this[72];
    v7 = 1LL;
    v8 = 1LL;
    v6[0] = 1;
    if ( !*((_DWORD *)v5 + 3) )
      v4 = 1;
    v6[1] = v4;
    CServiceModule::StartPenProcessAsSystem((CServiceModule *)this, v5, a2, (const struct CPenProcessStartInfo *)v6);
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        112LL,
        &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
        "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
    }
  }
  *((_BYTE *)a2 + 9) = 1;
}
