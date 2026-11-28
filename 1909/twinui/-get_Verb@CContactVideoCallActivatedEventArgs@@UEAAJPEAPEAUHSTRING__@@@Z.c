/*
 * XREFs of ?get_Verb@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180451390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::get_Verb(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"Windows.Contact.VideoCall", 0x19u, a2);
}
