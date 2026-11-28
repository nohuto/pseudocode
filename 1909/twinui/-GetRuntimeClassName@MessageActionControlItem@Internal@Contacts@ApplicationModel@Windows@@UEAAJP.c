/*
 * XREFs of ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DD990
 * Callers:
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D36B0 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJ.c)
 *     ?GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D36C0 (-GetRuntimeClassName@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem",
           0x47u,
           a2);
}
