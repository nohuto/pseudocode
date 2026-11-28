/*
 * XREFs of ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801DEDE0
 * Callers:
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CF000 (-GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPE.c)
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CF010 (-GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem",
           0x45u,
           runtimeName);
}
