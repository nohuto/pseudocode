/*
 * XREFs of sub_18031C6A0 @ 0x18031C6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IStream *__fastcall sub_18031C6A0(__int64 a1, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"Favorites",
           a2);
}
