/*
 * XREFs of ?SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801E11AC
 * Callers:
 *     ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x18011815C (-SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAV-$map@.c)
 * Callees:
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801BADE8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleTenant::SetSessionForwarderState(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  int v5; // eax

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 712);
  v3 = _Mtx_lock((_Mtx_t)(a1 + 712));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *(RTL_SRWLOCK **)(a1 + 792);
  if ( v4 )
    Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v4);
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
}
