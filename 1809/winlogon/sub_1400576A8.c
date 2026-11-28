/*
 * XREFs of sub_1400576A8 @ 0x1400576A8
 * Callers:
 *     pfns @ 0x1400138A0 (pfns.c)
 *     sub_140016460 @ 0x140016460 (sub_140016460.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1400576A8(__int64 a1, int a2)
{
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  *(_DWORD *)(a1 + 96) = a2;
  return RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
}
