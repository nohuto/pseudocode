/*
 * XREFs of ?FormatResourceMessageDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAJPEBG_KPEAPEAUIInspectable@@@Z @ 0x180041824
 * Callers:
 *     ?GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042170 (-GetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     floor_0 @ 0x18007D9E0 (floor_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800C93A4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::FormatResourceMessageDownloadSize(
        SystemSettings::DataModel *this,
        __int64 a2,
        struct IInspectable **a3)
{
  double v5; // xmm0_8
  double v6; // xmm0_8
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int16 **v11; // rbx
  int String; // eax
  __int64 v13; // rdx
  unsigned __int16 *v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h]
  unsigned __int16 **v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v5 = (double)(int)a2;
  if ( a2 < 0 )
    v5 = v5 + 1.844674407370955e19;
  v6 = floor_0(v5 / (double)0x100000 + 0.5);
  v7 = 0LL;
  if ( v6 >= 9.223372036854776e18 )
  {
    v6 = v6 - 9.223372036854776e18;
    if ( v6 < 9.223372036854776e18 )
      v7 = 0x8000000000000000uLL;
  }
  v8 = 1LL;
  if ( v7 + (unsigned int)(int)v6 > 1 )
    v8 = v7 + (unsigned int)(int)v6;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  v19 = -1LL;
  v20 = -1LL;
  v9 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
         (SystemSettings::DataModel *)L"SystemSettings_Language_LanguageFeatureOnDemandDownloadSize",
         (const unsigned __int16 *)&v18,
         (unsigned __int16 **)v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v11 = v18;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
    v16 = -1LL;
    v17 = -1LL;
    String = SystemSettings::DataModel::FormatResourceMessageArgAlloc(this, (const unsigned __int16 *)&v15, v11);
    v10 = String;
    if ( String >= 0 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a3);
      v10 = String;
      if ( String >= 0 )
      {
        v10 = 0;
        goto LABEL_16;
      }
      v13 = 2001LL;
    }
    else
    {
      v13 = 1999LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
      (const char *)(unsigned int)String,
      -2);
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C9,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
    (const char *)(unsigned int)v9,
    -2);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  return v10;
}
