/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180138768
 * Callers:
 *     ?GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180142BC0 (-GetNamedValue@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAJ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18004AE5C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180093A44 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Make@VCCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@@12@XZ @ 0x180121E6C (--$Make@VCCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@$$V@Details@W.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x18014248C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  signed int DataInstance; // ebx
  unsigned __int16 **v6; // r8
  unsigned int v7; // edx
  __int64 v8; // r8
  struct SystemSettings::DataModel::ISettingItem *v9; // rax
  __int64 v11; // [rsp+28h] [rbp-19h] BYREF
  unsigned __int16 *v12; // [rsp+30h] [rbp-11h] BYREF
  __int64 v13; // [rsp+38h] [rbp-9h]
  __int64 v14; // [rsp+40h] [rbp-1h]
  _DWORD *v15[2]; // [rsp+48h] [rbp+7h] BYREF
  __m128i si128; // [rsp+58h] [rbp+17h] BYREF
  void *v17[4]; // [rsp+68h] [rbp+27h] BYREF

  v15[1] = (_DWORD *)-2LL;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeTemplateSetting,>(&v11);
  v4 = v11;
  DataInstance = v11 == 0 ? 0x8007000E : 0;
  if ( v11 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(v3, v11 + 296);
    if ( DataInstance >= 0 )
    {
      *(_QWORD *)(v11 + 208) = &stru_18035BDE0;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      DataInstance = SystemSettings::DataModel::GetResourceStringById(
                       (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeTemplateCombo"
                                                     "BoxDefaultOption",
                       &v12,
                       v6);
      if ( DataInstance >= 0 )
      {
        DataInstance = StringCchCopyW((unsigned __int16 *)(v11 + 304), 0x26uLL, (size_t *)v12);
        if ( DataInstance >= 0 )
        {
          v7 = 0;
          v8 = 1984LL;
          do
          {
            *(_QWORD *)(v8 + v11) = v11 + 76 * ((int)v7++ + 4LL);
            v8 += 8LL;
          }
          while ( v7 < 0x15 );
          *(_QWORD *)(v11 + 2160) = v11 + 1984;
          *(_DWORD *)(v11 + 2152) = 1;
          *(_QWORD *)(v11 + 216) = v11 + 2152;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          v17[3] = (void *)7;
          v17[2] = 0LL;
          LOWORD(v17[0]) = 0;
          v15[0] = &si128;
          SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
            (__int64)&g_CHSPinyinIMELogicSingleton,
            v15);
          v9 = (struct SystemSettings::DataModel::ISettingItem *)v11;
          v11 = 0LL;
          *a2 = v9;
          std::wstring::_Tidy(v17, 1, 0LL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    v4 = v11;
  }
  if ( v4 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)DataInstance;
}
