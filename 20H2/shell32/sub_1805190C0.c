/*
 * XREFs of sub_1805190C0 @ 0x1805190C0
 * Callers:
 *     sub_1801304D0 @ 0x1801304D0 (sub_1801304D0.c)
 *     sub_1801304E0 @ 0x1801304E0 (sub_1801304E0.c)
 *     sub_1801304F0 @ 0x1801304F0 (sub_1801304F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1805190C0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805DAD90, a2, a3);
}
