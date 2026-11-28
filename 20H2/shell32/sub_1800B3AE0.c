/*
 * XREFs of sub_1800B3AE0 @ 0x1800B3AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IStream *__fastcall sub_1800B3AE0(__int64 a1, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"Favorites",
           a2);
}
