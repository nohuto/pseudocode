/*
 * XREFs of ?CreateInstance@COptionalFeaturesUninstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG11H@Z @ 0x1801A7118
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8A30 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18004ED00 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@12@XZ @ 0x1801A457C (--$Make@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesUninstall **a1,
        char *a2,
        char *a3,
        char *a4,
        int a5)
{
  int v6; // edi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::COptionalFeaturesUninstall *v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesUninstall,>((__int64)&v15);
  if ( !v15 )
  {
    v6 = -2147024882;
    goto LABEL_11;
  }
  *((_DWORD *)v15 + 62) = a5;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v15 + 256,
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15 + 280,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 982LL;
      goto LABEL_8;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v15 + 304,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 983LL;
      goto LABEL_8;
    }
    *a1 = v15;
    v15 = 0LL;
LABEL_11:
    v11 = v6;
    goto LABEL_12;
  }
  v12 = 981LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v10);
LABEL_12:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v15);
  return v11;
}
