/*
 * XREFs of sub_1802EFAA0 @ 0x1802EFAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EFAA0(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 48);
  if ( v2 )
    CloseThemeData(v2);
  *(_QWORD *)(a1 + 48) = OpenThemeData(0LL, L"PROGRESS");
  return 0LL;
}
