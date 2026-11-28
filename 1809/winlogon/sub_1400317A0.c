/*
 * XREFs of sub_1400317A0 @ 0x1400317A0
 * Callers:
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140014670 @ 0x140014670 (sub_140014670.c)
 *     sub_1400338E0 @ 0x1400338E0 (sub_1400338E0.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1400317A0(__int64 a1)
{
  _TP_WORK *v2; // rcx

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  v2 = *(_TP_WORK **)(a1 + 200);
  if ( v2 )
  {
    TpWaitForWork(v2, 0);
    TpReleaseWork(*(PTP_WORK *)(a1 + 200));
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
}
