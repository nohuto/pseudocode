/*
 * XREFs of sub_180443330 @ 0x180443330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180443330(__int64 a1, HANDLE *a2)
{
  void *v2; // rcx

  *a2 = (HANDLE)-1LL;
  v2 = *(void **)(a1 + 16);
  if ( v2 == (void *)-1LL )
    return 2147500037LL;
  else
    return sub_180109878(v2, a2);
}
