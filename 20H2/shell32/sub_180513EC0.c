/*
 * XREFs of sub_180513EC0 @ 0x180513EC0
 * Callers:
 *     sub_1801394B0 @ 0x1801394B0 (sub_1801394B0.c)
 *     sub_1801394C0 @ 0x1801394C0 (sub_1801394C0.c)
 *     sub_1801394D0 @ 0x1801394D0 (sub_1801394D0.c)
 *     sub_1801394E0 @ 0x1801394E0 (sub_1801394E0.c)
 *     sub_1801394F0 @ 0x1801394F0 (sub_1801394F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180513EC0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_1805DAA70, a2, a3);
}
