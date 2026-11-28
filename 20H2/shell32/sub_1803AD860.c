/*
 * XREFs of sub_1803AD860 @ 0x1803AD860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AD860(__int64 a1, int a2)
{
  return sub_1800C9634(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesVersion",
           a2);
}
