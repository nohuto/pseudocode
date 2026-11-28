/*
 * XREFs of ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x1400655A4
 * Callers:
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B540 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140018C98 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnReconnect(CUser *this)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax

  v2 = *((_QWORD *)this + 8) + 152LL;
  *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) = *(_QWORD *)v2;
  *(_QWORD *)(*((_QWORD *)this + 29) + 32LL) = *(_QWORD *)(v2 + 8);
  v3 = *((_QWORD *)this + 29);
  *(_QWORD *)(v3 + 40) = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(*((_QWORD *)this + 29) + 48LL) = *(_QWORD *)(v2 + 24);
  *(_DWORD *)(*((_QWORD *)this + 29) + 152LL) = *(_DWORD *)(v2 + 88);
  *(_QWORD *)((char *)this + 244) = *(_QWORD *)(v2 + 32);
  v4 = *((_QWORD *)this + 9);
  *(_OWORD *)((char *)this + 168) = *(_OWORD *)(v2 + 40);
  *(_OWORD *)((char *)this + 184) = *(_OWORD *)(v2 + 56);
  *(_OWORD *)((char *)this + 200) = *(_OWORD *)(v2 + 72);
  *(_DWORD *)(v4 + 264) = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x64u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)this, v3, v2);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x65u, (__int64)&WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  return 0LL;
}
