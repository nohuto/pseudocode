/*
 * XREFs of ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801B78C0
 * Callers:
 *     ?SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1801B72B0 (-SetIsMeteredNetworkEnabled@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAX_N@Z.c)
 *     ?SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801B72F0 (-SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B77AC (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B6FD0 (-GetInitResult@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ?_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISettingSyncSettings@@@Z @ 0x1801B75AC (-_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISetti.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  unsigned int v2; // ebx
  struct ISettingSyncSettings *v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = (*((_BYTE *)this + 177) != 0) | (*((_BYTE *)this + 176) == 0 ? 4 : 0) | (*((_BYTE *)this + 178) != 0 ? 2 : 0);
  v3 = 0LL;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::GetInitResult((__int64)this) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
    if ( SystemSettings::DataModel::CRoamingOptionsCoreBase::_EnsureSettingSyncSettings(
           *((SystemSettings::DataModel::CRoamingOptionsCoreBase **)this + 21),
           &v3) >= 0 )
      (*(void (__fastcall **)(struct ISettingSyncSettings *, _QWORD))(*(_QWORD *)v3 + 88LL))(v3, v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
