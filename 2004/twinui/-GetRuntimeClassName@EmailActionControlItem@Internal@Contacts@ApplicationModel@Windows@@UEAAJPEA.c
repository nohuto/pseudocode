/*
 * XREFs of ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BF1C0
 * Callers:
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDDE0 (-GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPE.c)
 *     ?GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDDF0 (-GetRuntimeClassName@EmailActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem",
           0x45u,
           a2);
}
