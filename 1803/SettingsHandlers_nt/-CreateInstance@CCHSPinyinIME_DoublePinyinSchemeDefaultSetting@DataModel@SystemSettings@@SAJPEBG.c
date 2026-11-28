/*
 * XREFs of ?CreateInstance@CCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012B590
 * Callers:
 *     ?GetProperty@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180137F70 (-GetProperty@CCHSPinyinIME_DoublePinyinSchemeProfileSetting@DataModel@SystemSettings@@UEAAJPEAUH.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801160C8 (--$Make@VCCHSPinyinIME_DoublePinyinSchemeDefaultSetting@DataModel@SystemSettings@@$$V@Details@WR.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x180135BF8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // r8
  signed int DataInstance; // ebx
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeDefaultSetting,>((__int64 *)&v7);
  v4 = v7;
  DataInstance = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHSPinyinIMEData,&_GUID const GUID_NULL>::GetDataInstance(v3, v7 + 128);
    if ( DataInstance < 0 )
    {
      v4 = v7;
    }
    else
    {
      *((_QWORD *)v7 + 31) = L"SystemSettings_Language_CHSPinyinIME_DoublePinyinSchemeDefaultSettingId";
      v4 = 0LL;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v7;
    }
  }
  if ( v4 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)DataInstance;
}
