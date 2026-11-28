/*
 * XREFs of ?get_Verb@CContactMapActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180451C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::get_Verb(CContactMapActivatedEventArgs *this, HSTRING__ **phstrVerb)
{
  return WindowsCreateString(L"Windows.Contact.Map", 0x13u, phstrVerb);
}
