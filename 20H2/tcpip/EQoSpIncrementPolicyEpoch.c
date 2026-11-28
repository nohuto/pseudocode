/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x1C0145194
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0143130 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C01437D0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0144A48 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1C01453C8 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C0144D24 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpNotifyPolicyChanged @ 0x1C0145830 (EQoSpNotifyPolicyChanged.c)
 */

__int64 EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // ecx

  v0 = 1;
  if ( EQoSPolicyEpoch != -1 )
    v0 = EQoSPolicyEpoch + 1;
  EQoSpNotifyPolicyChanged((unsigned int)_InterlockedExchange(&EQoSPolicyEpoch, v0));
  return EQoSpCheckMinBwPolicyMixtureConflict();
}
