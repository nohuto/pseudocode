/*
 * XREFs of ?CreateInstance@COptionalFeaturesInstall@DataModel@SystemSettings@@SAJPEAPEAV123@PEBG1_N@Z @ 0x18005A984
 * Callers:
 *     ?GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D38C0 (-GetProperty@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D7B0 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$Make@VCOptionalFeaturesInstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesInstall@DataModel@SystemSettings@@@12@XZ @ 0x1801CEF18 (--$Make@VCOptionalFeaturesInstall@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstall::CreateInstance(
        struct SystemSettings::DataModel::COptionalFeaturesInstall **a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct SystemSettings::DataModel::COptionalFeaturesInstall *v12; // rax
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct SystemSettings::DataModel::COptionalFeaturesInstall *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::COptionalFeaturesInstall,>(&v16);
  v8 = v16 == 0LL ? 0x8007000E : 0;
  if ( !v16 )
    goto LABEL_8;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char *)v16 + 272,
         a2,
         -1LL);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (char *)v16 + 248,
           a3,
           -1LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 885LL;
      goto LABEL_6;
    }
    *((_BYTE *)v16 + 296) = a4;
    v12 = v16;
    v16 = 0LL;
    *a1 = v12;
LABEL_8:
    v10 = v8;
    goto LABEL_9;
  }
  v11 = 884LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
    (const char *)(unsigned int)v9,
    v14);
LABEL_9:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v16);
  return v10;
}
