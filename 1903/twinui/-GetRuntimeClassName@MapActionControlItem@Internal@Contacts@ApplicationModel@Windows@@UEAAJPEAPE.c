/*
 * XREFs of ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DEE10
 * Callers:
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CF020 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAP.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CF030 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPE.c)
 *     ?GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CF040 (-GetRuntimeClassName@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WJA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows::ApplicationModel::Contacts::Internal::MapActionControlItem", 0x43u, runtimeName);
}
