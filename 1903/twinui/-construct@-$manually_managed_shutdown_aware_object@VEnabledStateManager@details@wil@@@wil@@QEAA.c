/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800ADB38
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001260 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18005E10C (--0srwlock@wil@@QEAA@XZ.c)
 */

void __fastcall wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct(
        wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager> *this)
{
  wil::srwlock::srwlock((CSRWLock *)&wil::details::g_enabledStateManager.m_object.m_raw[8]);
  *(_QWORD *)&wil::details::g_enabledStateManager.m_object.m_raw[16] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_object.m_raw[32] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_object.m_raw[48] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_object.m_raw[64] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_object.m_raw[80] = 0LL;
  *(_OWORD *)&wil::details::g_enabledStateManager.m_object.m_raw[96] = 0LL;
  wil::details::g_enabledStateManager.m_object.m_raw[24] = 0;
  wil::details::g_enabledStateManager.m_object.m_raw[0] = 1;
}
