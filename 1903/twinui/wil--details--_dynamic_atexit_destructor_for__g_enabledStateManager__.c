/*
 * XREFs of wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x1800DE890
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180013E60 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

void wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  const char *v2; // r9

  if ( wil::ProcessShutdownInProgress() )
  {
    wil::details::g_enabledStateManager.m_object.m_raw[0] = 0;
    wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      v0,
      v1,
      v2);
  }
  else
  {
    wil::details::EnabledStateManager::`scalar deleting destructor'((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
  }
}
