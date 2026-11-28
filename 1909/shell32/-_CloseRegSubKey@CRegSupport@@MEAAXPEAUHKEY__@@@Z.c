/*
 * XREFs of ?_CloseRegSubKey@CRegSupport@@MEAAXPEAUHKEY__@@@Z @ 0x18041C000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRegSupport::_CloseRegSubKey(CRegSupport *this, HKEY a2)
{
  RegCloseKey(a2);
}
