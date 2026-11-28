/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1801CA770
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C9CF0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800A2A20 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801C995C (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z @ 0x1801CAF38 (-SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  int v8; // ebx
  SystemSettings::DataModel::CRadioInstance *v10; // [rsp+20h] [rbp-60h] BYREF
  _RTL_CRITICAL_SECTION *v11[2]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-48h]
  int v13; // [rsp+50h] [rbp-30h]
  int v14; // [rsp+54h] [rbp-2Ch]
  _OWORD v15[2]; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp+20h] BYREF

  v11[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v8 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( v8 >= 0
    && SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
         (SystemSettings::DataModel::CRadioInstanceListBase *)this,
         a2,
         &v16) )
  {
    EnterCriticalSection(this + 6);
    v11[0] = this + 6;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           (__int64)this[7].DebugInfo,
           v16,
           (__int64 *)&v10);
    if ( v8 >= 0 )
      SystemSettings::DataModel::CRadioInstance::SetRadioState(v10, a3, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v11);
    if ( v8 >= 0 )
    {
      *(_DWORD *)v12 = 5;
      *(_OWORD *)&v12[8] = 0LL;
      v13 = 0;
      v14 = 0;
      v15[0] = *(_OWORD *)v12;
      v15[1] = 0uLL;
      (*(void (__fastcall **)(LONG *, _OWORD *))(*(_QWORD *)&this[5].LockCount + 8LL))(&this[5].LockCount, v15);
    }
  }
  return (unsigned int)v8;
}
