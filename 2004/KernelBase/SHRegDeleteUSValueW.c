/*
 * XREFs of SHRegDeleteUSValueW @ 0x1800C6F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall SHRegDeleteUSValueW(HUSKEY hUSKey, LPCWSTR pwzValue, SHREGDEL_FLAGS delRegFlags)
{
  return _PrivDeleteUSKeyOrValueW((HKEY *)hUSKey, pwzValue, delRegFlags, 0);
}
