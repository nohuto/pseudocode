/*
 * XREFs of sub_18001C610 @ 0x18001C610
 * Callers:
 *     sub_1801387C0 @ 0x1801387C0 (sub_1801387C0.c)
 *     sub_1801387D0 @ 0x1801387D0 (sub_1801387D0.c)
 *     sub_1801387E0 @ 0x1801387E0 (sub_1801387E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18001C610(void *a1, const IID *a2, void **a3)
{
  return QISearch(a1, &stru_180596910, a2, a3);
}
