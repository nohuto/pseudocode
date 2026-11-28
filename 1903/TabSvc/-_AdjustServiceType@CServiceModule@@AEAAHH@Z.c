/*
 * XREFs of ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x18001AA38
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EC0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800168D0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ @ 0x18001AF48 (-_SetServiceTypeAutoStart@CServiceModule@@AEAAHXZ.c)
 *     ?_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ @ 0x18001B1F8 (-_SetServiceTypeTriggerStarted@CServiceModule@@AEAAHXZ.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::_AdjustServiceType(CServiceModule *this, int a2)
{
  unsigned int v4; // ebx
  CServiceModule *v5; // rcx
  unsigned int v6; // eax

  v4 = 1;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      55LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::_AdjustServiceType");
  if ( !*((_DWORD *)this + 21) || a2 != *((_DWORD *)this + 22) )
  {
    if ( a2 )
      v6 = CServiceModule::_SetServiceTypeAutoStart(v5);
    else
      v6 = CServiceModule::_SetServiceTypeTriggerStarted(v5);
    v4 = v6;
  }
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = a2;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      56LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::_AdjustServiceType");
  return v4;
}
