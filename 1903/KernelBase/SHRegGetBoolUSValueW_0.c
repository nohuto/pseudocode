/*
 * XREFs of SHRegGetBoolUSValueW_0 @ 0x180105E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHRegGetBoolUSValueW_0(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  RtlSetLastWin32Error(0x7Fu);
  return fDefault;
}
