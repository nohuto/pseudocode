/*
 * XREFs of ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x180172060
 * Callers:
 *     ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x180171ACC (-FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18003A6F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004A220 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004AE1C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x18016F294 (-CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_Opti.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        const unsigned __int16 **a2)
{
  unsigned __int64 v3; // rbx
  int Size; // eax
  unsigned int v5; // esi
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r14d
  volatile signed __int32 *v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  volatile signed __int32 *v13; // rcx
  __int64 v14; // rcx
  volatile signed __int32 *v16; // [rsp+20h] [rbp-20h] BYREF
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v17; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF

  v19 = -2LL;
  v22 = 0LL;
  v16 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  Size = SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::CreateInstance(a2, &v17);
  v5 = Size;
  v6 = v17;
  if ( Size < 0 )
  {
    v7 = 1625LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)(unsigned int)Size);
    goto LABEL_27;
  }
  v8 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Size = (**((__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v6 + 4))(
           (__int64)v6 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v22);
  v5 = Size;
  if ( Size < 0 )
  {
    v7 = 1626LL;
    goto LABEL_22;
  }
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 30),
           &v21);
  v5 = Size;
  if ( Size < 0 )
  {
    v7 = 1627LL;
    goto LABEL_22;
  }
  v9 = 0;
  if ( v21 )
  {
    while ( 1 )
    {
      v10 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      }
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this + 30),
               v9,
               &v16);
      v5 = Size;
      if ( Size < 0 )
      {
        v7 = 1631LL;
        goto LABEL_22;
      }
      v11 = (unsigned __int64)(v16 - 8) & -(__int64)(v16 != 0LL);
      if ( v3 != v11 )
      {
        if ( v11 )
          (*(void (**)(void))(*(_QWORD *)(((unsigned __int64)(v16 - 8) & -(__int64)(v16 != 0LL)) + 0x20) + 8LL))();
        v12 = v3;
        v3 = v11;
        v18 = v11;
        if ( v12 )
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(v12 + 32) + 16LL))(v12 + 32);
      }
      if ( *((_QWORD *)v6 + 37) < *(_QWORD *)(v3 + 296) )
        break;
      if ( ++v9 >= v21 )
        goto LABEL_20;
    }
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 30),
             v9,
             v22,
             0);
    v5 = Size;
    if ( Size >= 0 )
      goto LABEL_26;
    v7 = 1636LL;
    goto LABEL_22;
  }
LABEL_20:
  Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
           *((_QWORD *)this + 30),
           0,
           v22,
           1);
  v5 = Size;
  if ( Size < 0 )
  {
    v7 = 1644LL;
    goto LABEL_22;
  }
LABEL_26:
  v5 = 0;
LABEL_27:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v6 + 4) + 16LL))((__int64)v6 + 32);
  if ( v3 )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(v3 + 32) + 16LL))(v3 + 32);
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v5;
}
