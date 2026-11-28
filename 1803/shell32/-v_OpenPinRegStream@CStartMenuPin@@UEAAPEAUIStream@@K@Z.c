/*
 * XREFs of ?v_OpenPinRegStream@CStartMenuPin@@UEAAPEAUIStream@@K@Z @ 0x180289230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct IStream *__fastcall CStartMenuPin::v_OpenPinRegStream(CStartMenuPin *this, DWORD a2)
{
  return SHOpenRegStream2W(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage2",
           L"Favorites",
           a2);
}
