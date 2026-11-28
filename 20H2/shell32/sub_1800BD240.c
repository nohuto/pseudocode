/*
 * XREFs of sub_1800BD240 @ 0x1800BD240
 * Callers:
 *     sub_18012EBE0 @ 0x18012EBE0 (sub_18012EBE0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800BD240(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_18059B640, a2, a3);
}
