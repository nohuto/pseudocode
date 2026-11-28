/*
 * XREFs of ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E3F60
 * Callers:
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CF570 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@W7EAAJ.c)
 *     ?GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800CF580 (-GetRuntimeClassName@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WDA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::GetRuntimeClassName(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows::UI::Xaml::Data::ICustomPropertyProvider", 0x30u, runtimeName);
}
