/*
 * XREFs of ?get_Verb@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180408C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::get_Verb(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[44], a2);
}
