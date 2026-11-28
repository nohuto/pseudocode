/*
 * XREFs of sub_18049DC50 @ 0x18049DC50
 * Callers:
 *     sub_1801380F0 @ 0x1801380F0 (sub_1801380F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18049DC50(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVector`1<Windows.Internal.Storage.IItemCommand>",
           0x4Fu,
           a2);
}
