/*
 * XREFs of ?GetRuntimeClassName@ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18043F1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Contacts.Internal.ContactServiceDescription",
           0x44u,
           a2);
}
