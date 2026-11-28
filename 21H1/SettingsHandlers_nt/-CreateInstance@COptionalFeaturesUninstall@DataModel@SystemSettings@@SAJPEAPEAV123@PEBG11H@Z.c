/*
 * XREFs of ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x18016EE5C
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E030 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800673A8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@12@XZ @ 0x1801727D8 (--$Make@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesUninstall **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v9; // rcx
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesUninstall,>(&v16);
  v9 = v16;
  v10 = v16 == 0LL ? 0x8007000E : 0;
  if ( v16 )
  {
    *((_DWORD *)v16 + 62) = a5;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 256,
            a4,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 959LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
        (const char *)(unsigned int)v11);
      v9 = v16;
      goto LABEL_11;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 280,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 960LL;
      goto LABEL_8;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v16 + 304,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 961LL;
      goto LABEL_8;
    }
    v9 = 0LL;
    *a1 = v16;
  }
  v12 = v10;
LABEL_11:
  if ( v9 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v9 + 4) + 16LL))((__int64)v9 + 32);
  }
  return v12;
}
