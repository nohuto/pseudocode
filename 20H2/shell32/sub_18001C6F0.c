/*
 * XREFs of sub_18001C6F0 @ 0x18001C6F0
 * Callers:
 *     sub_18012F1A0 @ 0x18012F1A0 (sub_18012F1A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001C6F0(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, (LPCQITAB)&off_180596A38, a2, a3);
}
