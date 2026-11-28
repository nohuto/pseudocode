/*
 * XREFs of ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BF600
 * Callers:
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8C80 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAP.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8C90 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPE.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B8CA0 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::MapActionControlItem", 0x43u, a2);
}
