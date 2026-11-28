/*
 * XREFs of sub_1803D8EA0 @ 0x1803D8EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 sub_1803D8EA0()
{
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled");
  return 0LL;
}
