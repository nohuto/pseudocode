/*
 * XREFs of _anonymous_namespace_::_dynamic_initializer_for__s_deploymentVerificationLock__ @ 0x180005790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int anonymous_namespace_::_dynamic_initializer_for__s_deploymentVerificationLock__()
{
  InitializeCriticalSectionEx(&s_deploymentVerificationLock.cs_, 0, 0);
  return atexit((void (__fastcall *)())anonymous_namespace_::_dynamic_atexit_destructor_for__s_deploymentVerificationLock__);
}
