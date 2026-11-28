/*
 * XREFs of ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x1801D17D8
 * Callers:
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D0EEC (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D10E8 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D1190 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D138C (-AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSetti.c)
 * Callees:
 *     ??1?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18004027C (--1-$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801CEDBC (--$Make@VCOptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@$$V@Details@WRL@Mic.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting **a2)
{
  int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF

  v3 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting,>((__int64)&v10);
  if ( !v10 )
  {
    v3 = -2147024882;
    goto LABEL_21;
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v10 + 248,
         a1[5],
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 272,
           a1[1],
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 651LL;
      goto LABEL_18;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 368,
           a1[2],
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 652LL;
      goto LABEL_18;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 344,
           a1[3],
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 653LL;
      goto LABEL_18;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 296,
           a1[6],
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 654LL;
      goto LABEL_18;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 392,
           a1[8],
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 655LL;
      goto LABEL_18;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 320,
           a1[7],
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 656LL;
      goto LABEL_18;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           v10 + 448,
           a1[4],
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 657LL;
      goto LABEL_18;
    }
    *(_DWORD *)(v10 + 440) = *((_DWORD *)a1 + 1);
    *(_DWORD *)(v10 + 444) = *((_DWORD *)a1 + 18);
    *(_BYTE *)(v10 + 481) = *((_BYTE *)a1 + 84);
    *a2 = (struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *)v10;
    v10 = 0LL;
LABEL_21:
    v6 = v3;
    goto LABEL_22;
  }
  v7 = 650LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v5);
LABEL_22:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>::~ComPtr<SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting>((__int64)&v10);
  return v6;
}
