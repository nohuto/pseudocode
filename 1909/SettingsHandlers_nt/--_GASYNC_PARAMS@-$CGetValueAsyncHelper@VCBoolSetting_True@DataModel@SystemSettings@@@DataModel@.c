/*
 * XREFs of ??_GASYNC_PARAMS@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B9700
 * Callers:
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800CC0D0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@System_ea_1800CC0D0.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800D2FE0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Data.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800DC420 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettin_ea_1800DC420.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800DC5F0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettin_ea_1800DC5F0.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800DCF20 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800DCFC0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800E54E0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@_ea_1800E54E0.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800E57D0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800F4500 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@_ea_1800F4500.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800F5F10 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@Da.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x18011C8E0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataMo.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180139DB0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Dat.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1801C97E0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSett_ea_1801C97E0.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801C9C10 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataMod.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B79E0 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x1800B7E84 (--1AutoResetEvent@Common@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CBoolSetting_True>::ASYNC_PARAMS::`scalar deleting destructor'(
        void *a1)
{
  __int64 v2; // rcx
  HMODULE v3; // rcx

  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>((HMODULE *)a1 + 5);
  Common::AutoResetEvent::~AutoResetEvent((void **)a1 + 3);
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)a1 + 2);
  v2 = *((_QWORD *)a1 + 1);
  if ( v2 )
  {
    *((_QWORD *)a1 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(HMODULE *)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    (*(void (__fastcall **)(HMODULE))(*(_QWORD *)v3 + 16LL))(v3);
  }
  operator delete(a1);
  return a1;
}
