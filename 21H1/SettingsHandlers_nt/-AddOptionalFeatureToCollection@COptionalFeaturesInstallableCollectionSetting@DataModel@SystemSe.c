/*
 * XREFs of ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x180170004
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18016F990 (-DoGetValueAsyncWork@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180035AE0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180045530 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004612C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x18016DE24 (-CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_Opti.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting::AddOptionalFeatureToCollection(
        SystemSettings::DataModel::COptionalFeaturesInstallableCollectionSetting *this,
        const unsigned __int16 **a2)
{
  int v3; // esi
  int v4; // r14d
  int v5; // r12d
  int Instance; // eax
  unsigned int v7; // edi
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r15d
  volatile signed __int32 *v12; // rcx
  unsigned __int64 v13; // rdi
  volatile signed __int32 *v14; // rcx
  __int64 v15; // rcx
  volatile signed __int32 *v17; // [rsp+30h] [rbp-20h] BYREF
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v18[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v20; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+58h] BYREF

  v18[1] = (struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *)-2LL;
  v3 = 0;
  v4 = 0;
  v21 = 0LL;
  v17 = 0LL;
  v18[0] = 0LL;
  v5 = 0;
  Instance = SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::CreateInstance(a2, v18);
  v7 = Instance;
  v8 = v18[0];
  if ( Instance < 0 )
  {
    v9 = 1335LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_29;
  }
  v10 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Instance = (**((__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8 + 4))(
               (__int64)v8 + 32,
               &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
               &v21);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v9 = 1336LL;
    goto LABEL_24;
  }
  Instance = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               *((_QWORD *)this + 30),
               &v20);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v9 = 1337LL;
    goto LABEL_24;
  }
  v11 = 0;
  while ( v11 < v20 )
  {
    v12 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
           *((_QWORD *)this + 30),
           v11,
           &v17);
    if ( v4 >= 0 )
    {
      v13 = 0LL;
      if ( ((unsigned __int64)(v17 - 8) & -(__int64)(v17 != 0LL)) != 0 )
      {
        v13 = (unsigned __int64)(v17 - 8) & -(__int64)(v17 != 0LL);
        (*(void (**)(void))(*(_QWORD *)(v13 + 0x20) + 8LL))();
      }
      if ( CompareStringOrdinal(*((LPCWCH *)v8 + 34), -1, *(LPCWCH *)(v13 + 272), -1, 1) == 1 )
        v3 = 1;
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(v13 + 32) + 16LL))(v13 + 32);
      if ( v3 )
      {
        Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                     *((_QWORD *)this + 30),
                     v11,
                     v21,
                     0);
        v7 = Instance;
        if ( Instance < 0 )
        {
          v9 = 1359LL;
          goto LABEL_24;
        }
        v5 = 1;
        break;
      }
      v3 = 0;
    }
    ++v11;
    if ( v4 < 0 )
      goto LABEL_28;
  }
  if ( !v5 )
    v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
           *((_QWORD *)this + 30),
           0,
           v21,
           1);
LABEL_28:
  v7 = v4;
LABEL_29:
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v8 + 4) + 16LL))((__int64)v8 + 32);
  v14 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v7;
}
