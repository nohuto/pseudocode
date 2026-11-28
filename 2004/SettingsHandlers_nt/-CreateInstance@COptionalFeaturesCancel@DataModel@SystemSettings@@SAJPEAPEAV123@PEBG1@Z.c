/*
 * XREFs of ?CreateInstance@COptionalFeaturesCancel@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1@Z @ 0x180170DC4
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016F940 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCOptionalFeaturesCancel@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesCancel@DataModel@SystemSettings@@@12@XZ @ 0x180174184 (--$Make@VCOptionalFeaturesCancel@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesCancel::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesCancel **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  struct SystemSettings::DataModel::COptionalFeaturesCancel *v6; // rcx
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::DataModel::COptionalFeaturesCancel *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesCancel,>(&v13);
  v6 = v13;
  v7 = v13 == 0LL ? 0x8007000E : 0;
  if ( v13 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13 + 248,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1079LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
        (const char *)(unsigned int)v8);
      v6 = v13;
      goto LABEL_9;
    }
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v13 + 272,
           a3,
           0xFFFFFFFFFFFFFFFFuLL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1080LL;
      goto LABEL_6;
    }
    v6 = 0LL;
    *a1 = v13;
  }
  v9 = v7;
LABEL_9:
  if ( v6 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v6 + 4) + 16LL))((__int64)v6 + 32);
  }
  return v9;
}
