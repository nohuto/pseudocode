/*
 * XREFs of ?get_Verb@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180451CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::get_Verb(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING__ **phstrVerb)
{
  return WindowsCreateString(L"Windows.Contact.VideoCall", 0x19u, phstrVerb);
}
