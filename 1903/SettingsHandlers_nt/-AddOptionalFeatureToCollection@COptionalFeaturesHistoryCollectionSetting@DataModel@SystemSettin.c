/*
 * XREFs of ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A57FC
 * Callers:
 *     ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801A77B4 (-FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUI.c)
 * Callees:
 *     ??1?$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18001EF64 (--1-$ComPtr@VVoicePackageInstallEventListener@Speech@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18004ACD0 (--1-$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E830 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x1800549C0 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800BA1C0 (-Append@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISet.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800BBA00 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800C4F28 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800CEAC0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A2EE8 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCOptionalFeaturesIndividualFeatureSetti.c)
 *     ??4?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@Z @ 0x1801A5268 (--4-$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x1801A604C (-CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_Opti.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *a2)
{
  int Size; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // esi
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v10; // rbx
  __int64 v11; // rdi
  __int64 *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v17[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v19; // [rsp+80h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v20; // [rsp+88h] [rbp+38h] BYREF

  v17[1] = (__int64 *)-2LL;
  v14 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v20);
  Size = SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::CreateInstance(a2, &v20);
  v5 = Size;
  if ( Size >= 0 )
  {
    Size = Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::As<SystemSettings::DataModel::ISettingItem>(
             (__int64)&v20,
             &v14);
    v5 = Size;
    if ( Size >= 0 )
    {
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               *((_QWORD *)this + 30),
               &v19);
      v5 = Size;
      if ( Size >= 0 )
      {
        v9 = 0;
        if ( v19 )
        {
          v17[0] = (__int64 *)&v16;
          v10 = v20;
          while ( 1 )
          {
            v11 = *((_QWORD *)this + 30);
            v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(v17);
            Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                     v11,
                     v9,
                     v12);
            v5 = Size;
            if ( Size < 0 )
            {
              v6 = 1673LL;
              goto LABEL_14;
            }
            Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::operator=(
              &v15,
              (v16 - 32) & ((unsigned __int128)-(__int128)v16 >> 64));
            if ( *((_QWORD *)v10 + 37) < *(_QWORD *)(v15 + 296) )
              break;
            if ( ++v9 >= v19 )
              goto LABEL_12;
          }
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 30),
                   v9,
                   v14,
                   0);
          v5 = Size;
          if ( Size >= 0 )
            goto LABEL_18;
          v6 = 1678LL;
        }
        else
        {
LABEL_12:
          Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Append(
                   *((_QWORD *)this + 30),
                   v14,
                   v7,
                   v8,
                   v14);
          v5 = Size;
          if ( Size >= 0 )
          {
LABEL_18:
            v5 = 0;
            goto LABEL_19;
          }
          v6 = 1686LL;
        }
      }
      else
      {
        v6 = 1669LL;
      }
    }
    else
    {
      v6 = 1668LL;
    }
  }
  else
  {
    v6 = 1667LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)Size);
LABEL_19:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::~ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>((__int64)&v20);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::~ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>((__int64)&v15);
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>((__int64 *)&v16);
  Microsoft::WRL::ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>::~ComPtr<SystemSettings::Speech::VoicePackageInstallEventListener>(&v14);
  return v5;
}
