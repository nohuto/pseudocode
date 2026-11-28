/*
 * XREFs of ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z @ 0x18006C220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges(
        CCompatibilityPolicyManager *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register((CCompatibilityPolicyManager *)((char *)this + 56), a2, a3);
}
