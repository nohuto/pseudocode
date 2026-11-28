/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800174D8
 * Callers:
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18002D580 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@Sys.c)
 *     _wil::details::AddRefCurrentModule_::_1_::dtor$0 @ 0x18004658E (_wil--details--AddRefCurrentModule_--_1_--dtor$0.c)
 *     ??0CLanguagesHubData@@IEAA@XZ @ 0x180078DFC (--0CLanguagesHubData@@IEAA@XZ.c)
 *     ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x180079B4C (-GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     _GetNetworkCost_::_1_::dtor$0 @ 0x180079C52 (_GetNetworkCost_--_1_--dtor$0.c)
 *     ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x180079C64 (-InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 *     _InvokeCostMenuItem_::_1_::dtor$0 @ 0x180079ECB (_InvokeCostMenuItem_--_1_--dtor$0.c)
 *     _dynamic_atexit_destructor_for__g_mdmCommonDll__ @ 0x18008DD80 (_dynamic_atexit_destructor_for__g_mdmCommonDll__.c)
 *     _SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName_::_1_::dtor$0 @ 0x1801055E8 (_SystemSettings--NotificationsDataModel--CTrayAppInfo--SetFriendlyName_--_1_--dtor$0.c)
 *     _CSupportedInputMethodsData::CSupportedInputMethodsData_::_1_::dtor$0 @ 0x180105E20 (_CSupportedInputMethodsData--CSupportedInputMethodsData_--_1_--dtor$0.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801061D0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x180108DF0 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1801152C0 (--_EBufferOverBlob@details@wil@@UEAAPEAXI@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180229BBC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x18023027C (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 *     _LoadWcmApi_::_1_::dtor$0 @ 0x180230425 (_LoadWcmApi_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
