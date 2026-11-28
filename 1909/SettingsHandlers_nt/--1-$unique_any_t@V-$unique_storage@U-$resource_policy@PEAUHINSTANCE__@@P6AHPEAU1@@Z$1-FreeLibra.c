/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255B0
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x180018848 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     _wil::details::AddRefCurrentModule_::_1_::dtor$0 @ 0x18005F39E (_wil--details--AddRefCurrentModule_--_1_--dtor$0.c)
 *     _GetNetworkCost_::_1_::dtor$0 @ 0x180092E97 (_GetNetworkCost_--_1_--dtor$0.c)
 *     _InvokeCostMenuItem_::_1_::dtor$0 @ 0x18009311F (_InvokeCostMenuItem_--_1_--dtor$0.c)
 *     ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B9700 (--_GASYNC_PARAMS@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@.c)
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011F3D8 (-GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180120710 (-get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180120890 (-get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x180121010 (-SetFriendlyName@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     _SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName_::_1_::dtor$0 @ 0x180121318 (_SystemSettings--NotificationsDataModel--CTrayAppInfo--SetFriendlyName_--_1_--dtor$0.c)
 *     _CSupportedInputMethodsData::CSupportedInputMethodsData_::_1_::dtor$0 @ 0x180121B48 (_CSupportedInputMethodsData--CSupportedInputMethodsData_--_1_--dtor$0.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180121EF0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180121F68 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1801249D0 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x180138450 (--_EBufferOverBlob@details@wil@@UEAAPEAXI@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801FB7A4 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x180202D0C (-LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z.c)
 *     _LoadWcmApi_::_1_::dtor$0 @ 0x180202EB5 (_LoadWcmApi_--_1_--dtor$0.c)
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
