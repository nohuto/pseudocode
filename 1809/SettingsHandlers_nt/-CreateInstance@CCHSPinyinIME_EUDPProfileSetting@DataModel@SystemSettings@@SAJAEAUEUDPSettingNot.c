/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@SAJAEAUEUDPSettingNotificationItem@@PEAPEAV123@@Z @ 0x1801392A4
 * Callers:
 *     ?_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUEUDPSettingNotificationItem@@@Z @ 0x18015D134 (-_AddEUDPProfileToUIList@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D7B0 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3690 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18012B5E0 (--0CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18014248C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::CreateInstance(
        char **a1,
        struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting **a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v4; // rbx
  SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v5; // rax
  struct SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v6; // rsi
  int DataInstance; // edi
  __int64 v8; // rcx
  SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *v10; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v10 = 0LL;
  v5 = (SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *)operator new(
                                                                        0x170uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::CCHSPinyinIME_EUDPProfileSetting(v5);
    v10 = v4;
    v6 = v4;
  }
  if ( v6 )
  {
    DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v6 + 320,
                     a1[3],
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( DataInstance >= 0 )
    {
      DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v6 + 248,
                       *a1,
                       0xFFFFFFFFFFFFFFFFuLL);
      if ( DataInstance >= 0 )
      {
        DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v6 + 272,
                         a1[1],
                         0xFFFFFFFFFFFFFFFFuLL);
        if ( DataInstance >= 0 )
        {
          DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v6 + 296,
                           a1[2],
                           0xFFFFFFFFFFFFFFFFuLL);
          if ( DataInstance >= 0 )
          {
            DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                             v8,
                             (char *)v6 + 360);
            *((_BYTE *)v4 + 344) = 1;
            SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
              (char *)&g_CHSPinyinIMELogicSingleton,
              (__int64)v4);
            v10 = 0LL;
            *a2 = v6;
          }
        }
      }
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v10);
  return (unsigned int)DataInstance;
}
