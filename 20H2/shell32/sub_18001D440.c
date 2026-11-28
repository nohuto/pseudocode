/*
 * XREFs of sub_18001D440 @ 0x18001D440
 * Callers:
 *     sub_18012F650 @ 0x18012F650 (sub_18012F650.c)
 *     sub_18012F660 @ 0x18012F660 (sub_18012F660.c)
 *     sub_18012F670 @ 0x18012F670 (sub_18012F670.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001D440(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_180596D40, a2, a3);
}
