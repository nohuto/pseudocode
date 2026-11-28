/*
 * XREFs of sub_1802EFA50 @ 0x1802EFA50
 * Callers:
 *     sub_1802EF460 @ 0x1802EF460 (sub_1802EF460.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EFA50(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
    CloseThemeData(v2);
  *(_QWORD *)(a1 + 24) = OpenThemeData(0LL, L"Header");
  return 0LL;
}
