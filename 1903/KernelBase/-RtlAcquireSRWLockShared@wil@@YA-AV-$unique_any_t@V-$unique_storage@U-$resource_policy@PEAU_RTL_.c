/*
 * XREFs of ?RtlAcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180046794
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18004555C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180046688 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

_RTL_SRWLOCK **__fastcall wil::RtlAcquireSRWLockShared(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  RtlAcquireSRWLockShared(a2);
  *a1 = a2;
  return a1;
}
