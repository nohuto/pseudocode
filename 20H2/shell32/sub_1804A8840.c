/*
 * XREFs of sub_1804A8840 @ 0x1804A8840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 */

__int64 __fastcall sub_1804A8840(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return sub_1801CC02C(
           *(LPCWSTR *)(a1 + 8),
           *(_QWORD *)(a1 + 24),
           *(LPCITEMIDLIST *)(a1 + 16),
           a4,
           (__int64)"closeSession");
}
