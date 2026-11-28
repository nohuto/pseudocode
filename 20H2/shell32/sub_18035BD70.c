/*
 * XREFs of sub_18035BD70 @ 0x18035BD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 *     sub_18035AF30 @ 0x18035AF30 (sub_18035AF30.c)
 */

__int64 __fastcall sub_18035BD70(__int64 a1)
{
  const ITEMIDLIST *v2; // rax
  __int64 v3; // r9

  v2 = (const ITEMIDLIST *)sub_18035AF30(*(_QWORD *)(a1 + 88));
  return sub_1801CC02C(*(LPCWSTR *)(a1 + 56), *(_QWORD *)(a1 + 40), v2, v3, (__int64)"cleanup");
}
