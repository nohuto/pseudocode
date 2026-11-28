/*
 * XREFs of _anonymous_namespace_::_dynamic_atexit_destructor_for__s_deploymentVerificationLock__ @ 0x1800DEB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void anonymous_namespace_::_dynamic_atexit_destructor_for__s_deploymentVerificationLock__()
{
  DeleteCriticalSection(&s_deploymentVerificationLock.cs_);
}
