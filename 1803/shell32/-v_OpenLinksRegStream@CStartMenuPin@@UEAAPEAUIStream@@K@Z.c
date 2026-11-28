/*
 * XREFs of ?v_OpenLinksRegStream@CStartMenuPin@@UEAAPEAUIStream@@K@Z @ 0x180289210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IStream *__fastcall CStartMenuPin::v_OpenLinksRegStream(CStartMenuPin *this, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"FavoritesResolve",
           a2);
}
