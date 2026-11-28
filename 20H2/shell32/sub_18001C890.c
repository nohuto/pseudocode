/*
 * XREFs of sub_18001C890 @ 0x18001C890
 * Callers:
 *     sub_180131AF0 @ 0x180131AF0 (sub_180131AF0.c)
 *     sub_180131B00 @ 0x180131B00 (sub_180131B00.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001C890(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_180596A70, a2, a3);
}
