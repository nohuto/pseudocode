/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180034CE8
 * Callers:
 *     _SystemSettings::NotificationsDataModel::CTrayAppInfo::SetFriendlyName_::_1_::dtor$0 @ 0x18024B067 (_SystemSettings--NotificationsDataModel--CTrayAppInfo--SetFriendlyName_--_1_--dtor$0.c)
 *     _wil::details::AddRefCurrentModule_::_1_::dtor$0 @ 0x18024D440 (_wil--details--AddRefCurrentModule_--_1_--dtor$0.c)
 *     _CInputMethodsData::EnumerateSupportedInputMethods_::_1_::dtor$4 @ 0x18024FA06 (_CInputMethodsData--EnumerateSupportedInputMethods_--_1_--dtor$4.c)
 *     _LoadWcmApi_::_1_::dtor$0 @ 0x18025A66B (_LoadWcmApi_--_1_--dtor$0.c)
 *     _GetNetworkCost_::_1_::dtor$0 @ 0x18025A67D (_GetNetworkCost_--_1_--dtor$0.c)
 *     _InvokeCostMenuItem_::_1_::dtor$0 @ 0x18025A68F (_InvokeCostMenuItem_--_1_--dtor$0.c)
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
