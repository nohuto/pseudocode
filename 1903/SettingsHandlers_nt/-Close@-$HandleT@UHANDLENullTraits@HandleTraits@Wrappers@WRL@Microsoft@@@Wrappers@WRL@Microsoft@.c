/*
 * XREFs of ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800AF5AC
 * Callers:
 *     ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180039A90 (--1-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18003B600 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@Data.c)
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800AEEE4 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ?Attach@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800AF42C (-Attach@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800B0B30 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@.c)
 *     ??1?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800FDF18 (--1-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1800FE290 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataMode.c)
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801025A8 (--1-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1801170B8 (--1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??1?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180119BF8 (--1-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18011BA70 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@Data.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180122C10 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@Data.c)
 *     ?HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z @ 0x180219810 (-HandleNotification@CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAXK@Z.c)
 *     ?OnSingletonDeinit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAXXZ @ 0x18021A130 (-OnSingletonDeinit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800AE184 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(
        __int64 a1)
{
  signed int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
