/*
 * XREFs of ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180017C64
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003CC0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180018754 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 */

void __fastcall CServiceModule::OnSessionLogoff(CServiceModule *this, unsigned int a2)
{
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      101LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogoff");
  CServiceModule::_RemovePenProcessesWorker(this, 1, 4, a2);
  CServiceModule::RemovePenSession(this, a2);
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      102LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::OnSessionLogoff");
}
