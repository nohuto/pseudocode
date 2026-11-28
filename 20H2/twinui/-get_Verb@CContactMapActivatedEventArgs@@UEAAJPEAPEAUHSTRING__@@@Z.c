/*
 * XREFs of ?get_Verb@CContactMapActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18041F890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::get_Verb(CContactMapActivatedEventArgs *this, HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"Windows.Contact.Map", 0x13u, a2);
}
