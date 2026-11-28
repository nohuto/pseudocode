/*
 * XREFs of sub_1803A6400 @ 0x1803A6400
 * Callers:
 *     sub_180134280 @ 0x180134280 (sub_180134280.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803A6400(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Foundation.Collections.IVector`1<String>", 0x30u, a2);
}
