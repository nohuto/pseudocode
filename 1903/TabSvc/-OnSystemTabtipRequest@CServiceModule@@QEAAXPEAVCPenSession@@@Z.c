/*
 * XREFs of ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180003BCC
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006130 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@wil@@SA_NXZ @ 0x18000CFB8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180019824 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001A484 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 */

void __fastcall CServiceModule::OnSystemTabtipRequest(const struct CPenProcessInfo **this, struct CPenSession *a2)
{
  const struct CPenProcessInfo *v4; // rdx
  bool v5; // zf
  _DWORD v6[10]; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled() )
    CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)this);
  if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        111,
        (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
        *((_DWORD *)a2 + 1));
    }
    v4 = this[72];
    v6[3] = 0;
    v6[5] = 0;
    v6[4] = 1;
    v5 = *((_DWORD *)v4 + 3) == 0;
    v6[0] = 1;
    v6[2] = 1;
    v6[1] = v5;
    CServiceModule::StartPenProcessAsSystem((CServiceModule *)this, v4, a2, (const struct CPenProcessStartInfo *)v6);
    if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled() )
      *((_BYTE *)a2 + 9) = 1;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        112LL,
        &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
        "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
    }
  }
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled() )
    *((_BYTE *)a2 + 9) = 1;
}
