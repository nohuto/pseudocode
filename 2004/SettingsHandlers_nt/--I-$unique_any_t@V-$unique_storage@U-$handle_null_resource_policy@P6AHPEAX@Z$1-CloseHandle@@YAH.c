/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180037A98
 * Callers:
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180032E50 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@System_ea_180032E50.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800608A0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettin_ea_1800608A0.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180060DB0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettin_ea_180060DB0.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x18006AE00 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataMo.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180071270 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@_ea_180071270.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x18008A7B0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@_ea_18008A7B0.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800BB040 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataMo.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CListSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800C28D0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CListSettingBase@P6AJPEBUSettingDBItem@DataMod.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800E7C80 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Dat.c)
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x1801462D4 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180149494 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x18019FC60 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSett_ea_18019FC60.c)
 *     ?ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801A14EC (-ResetCdsLoadHandles@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ.c)
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x1801DC664 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(
        void **a1)
{
  void *v1; // rsi
  DWORD LastError; // ebx

  v1 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v1);
    SetLastError(LastError);
  }
  *a1 = 0LL;
  return a1;
}
