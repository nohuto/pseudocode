/*
 * XREFs of ?GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DD7E0
 * Callers:
 *     ?GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D3490 (-GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7E.c)
 *     ?GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D34A0 (-GetRuntimeClassName@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem",
           0x4Au,
           a2);
}
