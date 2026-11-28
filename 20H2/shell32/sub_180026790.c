/*
 * XREFs of sub_180026790 @ 0x180026790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IStream *__fastcall sub_180026790(__int64 a1, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"FavoritesResolve",
           a2);
}
