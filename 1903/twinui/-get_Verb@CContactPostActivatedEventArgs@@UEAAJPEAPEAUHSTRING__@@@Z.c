/*
 * XREFs of ?get_Verb@CContactPostActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180451CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::get_Verb(
        CContactPostActivatedEventArgs *this,
        HSTRING__ **phstrVerb)
{
  return WindowsCreateString(L"Windows.Contact.Post", 0x14u, phstrVerb);
}
