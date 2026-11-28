/*
 * XREFs of sub_1801CBAF0 @ 0x1801CBAF0
 * Callers:
 *     sub_18012E0B0 @ 0x18012E0B0 (sub_18012E0B0.c)
 *     sub_18012E0C0 @ 0x18012E0C0 (sub_18012E0C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801CBAF0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805D3010, a2, a3);
}
