/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002524C
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800187E8 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     _wil::details::AddRefCurrentModule_::_1_::dtor$0 @ 0x18005EECE (_wil--details--AddRefCurrentModule_--_1_--dtor$0.c)
 *     _GetNetworkCost_::_1_::dtor$0 @ 0x18009289B (_GetNetworkCost_--_1_--dtor$0.c)
 *     _InvokeCostMenuItem_::_1_::dtor$0 @ 0x180092B23 (_InvokeCostMenuItem_--_1_--dtor$0.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B8EF0 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011E6A8 (-GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011F9E0 (-get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011FB60 (-get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1801202E0 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     _SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName_::_1_::dtor$0 @ 0x1801205E8 (_SystemSettings--NotificationsDataModel--CTrayAppInfo--SetFriendlyName_--_1_--dtor$0.c)
 *     _CSupportedInputMethodsData::CSupportedInputMethodsData_::_1_::dtor$0 @ 0x180120E18 (_CSupportedInputMethodsData--CSupportedInputMethodsData_--_1_--dtor$0.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801211C0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180121238 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x180123CA0 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1801376F0 (--_EBufferOverBlob@details@wil@@UEAAPEAXI@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801FA8E0 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x180201E6C (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 *     _LoadWcmApi_::_1_::dtor$0 @ 0x180202015 (_LoadWcmApi_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
