/*
 * XREFs of sub_18035C750 @ 0x18035C750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004E8C @ 0x180004E8C (sub_180004E8C.c)
 */

__int64 __fastcall sub_18035C750(__int64 a1, int a2, __int64 a3, int *a4)
{
  *a4 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 40) = a2;
  sub_180004E8C(a1, *a4);
  return 0LL;
}
