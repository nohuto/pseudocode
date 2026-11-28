/*
 * XREFs of NtfsDeleteDaxVcb @ 0x1C00272D0
 * Callers:
 *     NtfsDeleteVcb @ 0x1C013490C (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteDaxVcb(__int64 a1, __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 9480);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a2 + 9480) = 0LL;
  }
}
