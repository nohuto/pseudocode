/*
 * XREFs of NtfsDeleteNormalizedName @ 0x1C01F716C
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteNormalizedName(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 632);
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_DWORD *)(a1 + 624) = 0;
  ExFreePoolWithTag(v2, 0);
}
