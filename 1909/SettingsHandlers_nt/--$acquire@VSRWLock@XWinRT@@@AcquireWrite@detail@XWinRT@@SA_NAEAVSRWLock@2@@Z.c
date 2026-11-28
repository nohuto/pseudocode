/*
 * XREFs of ??$acquire@VSRWLock@XWinRT@@@AcquireWrite@detail@XWinRT@@SA_NAEAVSRWLock@2@@Z @ 0x180048850
 * Callers:
 *     ?Force@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@AEAAJXZ @ 0x180114338 (-Force@-$NaiveSplitView@PEAUHSTRING__@@IU-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Col.c)
 * Callees:
 *     <none>
 */

char __fastcall XWinRT::detail::AcquireWrite::acquire<XWinRT::SRWLock>(RTL_SRWLOCK *a1)
{
  AcquireSRWLockExclusive(a1);
  return 1;
}
