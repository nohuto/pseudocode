/*
 * XREFs of ?get_Verb@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180451C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::get_Verb(
        CContactMessageActivatedEventArgs *this,
        HSTRING__ **phstrVerb)
{
  return WindowsCreateString(L"Windows.Contact.Message", 0x17u, phstrVerb);
}
