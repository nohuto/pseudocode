/*
 * XREFs of sub_1800320B0 @ 0x1800320B0
 * Callers:
 *     sub_180031DD8 @ 0x180031DD8 (sub_180031DD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800320B0(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 32);
  if ( v2 != (void *)-1LL )
  {
    FindClose(v2);
    *(_QWORD *)(a1 + 32) = -1LL;
  }
  return 0LL;
}
