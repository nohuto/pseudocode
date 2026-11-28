/*
 * XREFs of sub_1803E7260 @ 0x1803E7260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803E7260(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.ApplicationDefaults.ApplicationUsage", 0x35u, a2);
}
