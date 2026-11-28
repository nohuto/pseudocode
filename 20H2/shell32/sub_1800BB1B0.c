/*
 * XREFs of sub_1800BB1B0 @ 0x1800BB1B0
 * Callers:
 *     sub_1801309C0 @ 0x1801309C0 (sub_1801309C0.c)
 *     sub_1801309D0 @ 0x1801309D0 (sub_1801309D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800BB1B0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_18059B460, a2, a3);
}
