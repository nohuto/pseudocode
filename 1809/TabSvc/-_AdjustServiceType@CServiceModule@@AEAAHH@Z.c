/*
 * XREFs of ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180003990
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800178E0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001BDA8 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x18001C058 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::_AdjustServiceType(CServiceModule *this, int a2)
{
  unsigned int v4; // esi
  CServiceModule *v5; // rcx
  unsigned int v7; // eax

  v4 = 1;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      55LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::_AdjustServiceType");
  if ( !*((_DWORD *)this + 21) || a2 != *((_DWORD *)this + 22) )
  {
    if ( a2 )
      v7 = CServiceModule::_SetServiceTypeAutoStart(v5);
    else
      v7 = CServiceModule::_SetServiceTypeTriggerStarted(v5);
    v4 = v7;
  }
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = a2;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      56LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::_AdjustServiceType");
  return v4;
}
