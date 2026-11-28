/*
 * XREFs of sub_1803B8930 @ 0x1803B8930
 * Callers:
 *     sub_1800E1274 @ 0x1800E1274 (sub_1800E1274.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B8930(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return 1LL;
}
