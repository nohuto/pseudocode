/*
 * XREFs of ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x180095404
 * Callers:
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18002DC10 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@Data.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x18002DDB0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataMo.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180073FD0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180096F90 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800B0760 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@System_ea_1800B0760.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800BD5E0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettin_ea_1800BD5E0.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800BD7E0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettin_ea_1800BD7E0.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800C81F0 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@_ea_1800C81F0.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1800D7690 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@_ea_1800D7690.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800E21C0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@Data.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1801006B0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@Data.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180100840 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCBoolSetting_False@DataMo.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x180117990 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Dat.c)
 *     ?StartGetValueAsyncWork@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEBGPEAVCSettingBase@23@@Z @ 0x1801F4F40 (-StartGetValueAsyncWork@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSett_ea_1801F4F40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx

  v4 = *a1;
  if ( v4 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *a1;
    }
    *a1 = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
