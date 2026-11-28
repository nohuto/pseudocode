/*
 * XREFs of sub_18049DC80 @ 0x18049DC80
 * Callers:
 *     sub_180138100 @ 0x180138100 (sub_180138100.c)
 *     sub_180138110 @ 0x180138110 (sub_180138110.c)
 *     sub_180138120 @ 0x180138120 (sub_180138120.c)
 *     sub_180138130 @ 0x180138130 (sub_180138130.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18049DC80(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, a2);
}
