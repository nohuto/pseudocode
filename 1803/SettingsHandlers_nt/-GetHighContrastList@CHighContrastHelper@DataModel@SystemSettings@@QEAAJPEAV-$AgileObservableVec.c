/*
 * XREFs of ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800B74F4
 * Callers:
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800B9BDC (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180037B98 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18009AE80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800A3728 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1800A5B8C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800B9A60 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList(__int64 a1, __int64 a2)
{
  int SureHCThemesLoaded; // edi
  _QWORD *v4; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  void *v9; // r8
  __int64 *v10; // rax
  unsigned __int64 i; // r14
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r12
  __int64 v15; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r14
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-38h]
  RTL_SRWLOCK *v24[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v25; // [rsp+50h] [rbp-20h] BYREF
  __int64 v26; // [rsp+58h] [rbp-18h]
  __int64 v27; // [rsp+60h] [rbp-10h]
  __int64 v28; // [rsp+68h] [rbp-8h]
  __int64 v29; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+58h]

  v29 = a1;
  v24[1] = (RTL_SRWLOCK *)-2LL;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)&qword_180463A20,
                         (enum SystemSettings::DataModel::ELoadStatus *)&v29);
  if ( SureHCThemesLoaded >= 0 && (_DWORD)v29 == 2 )
  {
    v4 = 0LL;
    v25 = 0LL;
    v5 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    AcquireSRWLockShared(&stru_180463B48);
    v24[0] = &stru_180463B48;
    v6 = *((_QWORD *)&xmmword_180463B00 + 1);
    v7 = 0LL;
    do
    {
      if ( v7 >= v6 )
        break;
      v8 = *(_QWORD *)(*(_QWORD *)(xmmword_180463B00 + 8 * v7) + 8LL);
      v29 = v8;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v29);
      SureHCThemesLoaded = 0;
      if ( v5 == v28 )
      {
        SureHCThemesLoaded = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                               &v25,
                               v5 + 1,
                               v9);
        v5 = v26;
        v4 = v25;
        if ( SureHCThemesLoaded < 0 )
          continue;
      }
      v26 = ++v5;
      v10 = &v4[v5 - 1];
      if ( v10 )
        *v10 = v8;
      if ( SureHCThemesLoaded >= 0 )
        v8 = 0LL;
      v29 = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      ++v7;
    }
    while ( SureHCThemesLoaded >= 0 );
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v24);
    for ( i = 0LL; i < v5; ++i )
    {
      v12 = v4[i];
      v31 = v12;
      if ( SureHCThemesLoaded >= 0 )
      {
        LODWORD(v29) = 0;
        SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                               a2,
                               &v29);
        v13 = (unsigned int)v29;
        v23 = (unsigned int)v29;
        v14 = i;
        if ( SureHCThemesLoaded >= 0 )
        {
          while ( v14 < v13 )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                                   a2,
                                   v14,
                                   &v22);
            if ( SureHCThemesLoaded >= 0 )
            {
              string = 0LL;
              v15 = v22;
              WindowsDeleteString(0LL);
              string = 0LL;
              SureHCThemesLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL))(v15, &string);
              if ( SureHCThemesLoaded >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                if ( CompareStringOrdinal(*(LPCWCH *)(v31 + 256), -1, StringRawBuffer, -1, 1) == 2 )
                {
                  v17 = v14;
                  v23 = v14;
                  WindowsDeleteString(string);
                  string = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                  goto LABEL_24;
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            ++v14;
            if ( SureHCThemesLoaded < 0 )
              break;
            v13 = (unsigned int)v29;
          }
          v17 = v23;
LABEL_24:
          if ( SureHCThemesLoaded >= 0 )
          {
            if ( i < v17 )
            {
              v18 = v17 - i;
              do
              {
                Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                  a2,
                  i,
                  0);
                --v18;
              }
              while ( v18 );
              v17 = v23;
            }
            if ( v17 == (unsigned int)v29 )
              SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                                     a2,
                                     0,
                                     v31,
                                     1);
          }
        }
        v12 = v31;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( SureHCThemesLoaded >= 0 )
    {
      LODWORD(v29) = 0;
      SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                             a2,
                             &v29);
      v19 = v5;
      if ( SureHCThemesLoaded >= 0 )
      {
        v20 = (unsigned int)v29;
        do
        {
          if ( v19 >= v20 )
            break;
          SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                                 a2,
                                 v5,
                                 0);
          ++v19;
        }
        while ( SureHCThemesLoaded >= 0 );
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v24);
    if ( v4 )
      CoTaskMemFree(v4);
  }
  return (unsigned int)SureHCThemesLoaded;
}
