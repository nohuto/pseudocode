/*
 * XREFs of ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z @ 0x1801CAB4C
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C9F50 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1800A5B8C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801C9C0C (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRemove(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2)
{
  int Size; // ebx
  int v5; // esi
  __int128 v7; // [rsp+28h] [rbp-48h]
  __int128 v8; // [rsp+50h] [rbp-20h] BYREF
  __int128 v9; // [rsp+60h] [rbp-10h]
  int v10; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v11; // [rsp+B0h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+B8h] [rbp+48h] BYREF

  Size = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( Size >= 0 )
  {
    v5 = 0;
    v10 = 0;
    if ( SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
           (SystemSettings::DataModel::CRadioInstanceListBase *)this,
           a2,
           &v11) )
    {
      EnterCriticalSection(this + 6);
      v12 = this + 6;
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
               (__int64)this[7].DebugInfo,
               v11,
               0);
      if ( Size >= 0 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 (__int64)this[7].DebugInfo,
                 &v10);
        v5 = v10;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
      if ( Size >= 0 )
      {
        if ( !v5 )
        {
          LODWORD(v7) = 4;
          *((_QWORD *)&v7 + 1) = 0LL;
          v8 = v7;
          v9 = 0uLL;
          (*(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)&this[5].LockCount + 8LL))(&this[5].LockCount, &v8);
        }
        LODWORD(v7) = 5;
        *((_QWORD *)&v7 + 1) = 0LL;
        v8 = v7;
        v9 = 0uLL;
        (*(void (__fastcall **)(LONG *, __int128 *))(*(_QWORD *)&this[5].LockCount + 8LL))(&this[5].LockCount, &v8);
      }
    }
  }
  return (unsigned int)Size;
}
