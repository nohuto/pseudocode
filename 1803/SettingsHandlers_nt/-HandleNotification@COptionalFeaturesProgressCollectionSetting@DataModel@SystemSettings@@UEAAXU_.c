/*
 * XREFs of ?HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D3BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180044700 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800907E0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18009AE80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1800A5B8C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180188800 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180188800.c)
 *     ??4?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@Z @ 0x1801D0BC4 (--4-$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D138C (-AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSetti.c)
 *     ?FindFeatureInList@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAI@Z @ 0x1801D2DAC (-FindFeatureInList@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAJV-$ComPtr@V-$A.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D3280 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::HandleNotification(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  __int64 v7; // rcx
  int Size; // eax
  unsigned int v9; // edi
  int v10; // r14d
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+38h] BYREF
  int v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v12[1] = -2LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 2 )
    {
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               a1[30],
               &v14);
      v9 = v14 - 1;
      if ( Size >= 0 )
      {
        do
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  a1[30],
                  v9,
                  &v15);
          if ( v10 >= 0 )
          {
            v11 = 0LL;
            Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::operator=(
              &v11,
              (v15 - 32) & -(__int64)(v15 != 0));
            if ( CompareStringOrdinal(*(LPCWCH *)(a2 + 40), -1, *(LPCWCH *)(v11 + 248), -1, 1) == 2 )
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                a1[30],
                v9,
                0);
            Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          --v9;
        }
        while ( v10 >= 0 );
      }
    }
  }
  else
  {
    v13 = 0;
    v4 = a1[30];
    v12[0] = v4;
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 80);
      while ( v5 >= 0 )
      {
        if ( (_DWORD)v5 != 0x7FFFFFFF )
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 80), v5 + 1, v5);
          if ( v6 != v5 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
        (Microsoft::WRL::Details *)(2 * v5 + 16),
        (volatile int *)a2);
    }
LABEL_9:
    SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( (int)SystemSettings::DataModel::COptionalFeaturesStateSingleton::FindFeatureInList(
                v7,
                v12,
                *(const wchar_t **)(a2 + 8),
                &v13) >= 0 )
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
        a1[30],
        v13,
        0);
    SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::AddOptionalFeatureToCollection(
      (SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *)a1,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)a2);
  }
}
