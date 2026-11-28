/*
 * XREFs of sub_18031C740 @ 0x18031C740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031C740(__int64 a1, int a2)
{
  return sub_1800C9634(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesVersion",
           a2);
}
