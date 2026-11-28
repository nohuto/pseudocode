/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@SAJAEAUDoublePinyinSchemeSettingNotificationItem@@PEAPEAV123@@Z @ 0x180138600
 * Callers:
 *     ?_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@AEAAJAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x18015D044 (-_AddDoublePinyinSchemeProfileToUIList@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataMod.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D7B0 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800E3690 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??0CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18012AC80 (--0CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18014248C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::CreateInstance(
        struct DoublePinyinSchemeSettingNotificationItem *a1,
        struct SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting **a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v4; // rbx
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v5; // rax
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v6; // rcx
  struct SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v7; // rbp
  char *v8; // rdx
  int DataInstance; // esi
  char *v10; // rdx
  __int64 v11; // rcx
  SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *v13; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v5 = (SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting *)operator new(
                                                                                      0x148uLL,
                                                                                      (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  v7 = 0LL;
  if ( v5 )
  {
    v4 = SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeProfileSetting::CCHSPinyinIME_DoublePinyinSchemeProfileSetting(v5);
    v13 = v4;
    v6 = v4;
    v7 = v4;
  }
  if ( v6 )
  {
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v8 = (char *)a1;
    else
      v8 = *(char **)a1;
    DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v7 + 248,
                     v8,
                     0xFFFFFFFFFFFFFFFFuLL);
    if ( DataInstance >= 0 )
    {
      v10 = (char *)a1 + 40;
      if ( *((_QWORD *)a1 + 8) >= 8uLL )
        v10 = *(char **)v10;
      DataInstance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v7 + 280,
                       v10,
                       0xFFFFFFFFFFFFFFFFuLL);
      if ( DataInstance >= 0 )
      {
        *((_DWORD *)v4 + 68) = *((_DWORD *)a1 + 8);
        *((_WORD *)v4 + 138) = *((_WORD *)a1 + 18);
        *((_DWORD *)v4 + 76) = *((_DWORD *)a1 + 18);
        *((_BYTE *)v4 + 308) = *((_BYTE *)a1 + 76);
        *((_BYTE *)v4 + 309) = *((_BYTE *)a1 + 77);
        *((_BYTE *)v4 + 310) = *((_BYTE *)a1 + 78);
        DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                         v11,
                         (char *)v7 + 320);
        if ( DataInstance >= 0 )
        {
          *((_BYTE *)v4 + 311) = 1;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
            (char *)&g_CHSPinyinIMELogicSingleton,
            (__int64)v4);
          *((_QWORD *)v4 + 39) = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeProfileId";
          v13 = 0LL;
          *a2 = v7;
        }
      }
    }
  }
  else
  {
    DataInstance = -2147024882;
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease((__int64 *)&v13);
  return (unsigned int)DataInstance;
}
