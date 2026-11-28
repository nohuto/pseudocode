/*
 * XREFs of sub_1803D8E70 @ 0x1803D8E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D8E70(__int64 a1, const WCHAR *a2)
{
  return sub_1801F0480(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\InfoBarsDisabled",
           a2,
           1);
}
