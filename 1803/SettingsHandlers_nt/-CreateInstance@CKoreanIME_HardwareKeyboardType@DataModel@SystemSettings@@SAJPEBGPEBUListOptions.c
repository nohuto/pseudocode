/*
 * XREFs of ?CreateInstance@CKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180130F90
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18013CA50 (-GetSetting@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIS.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@@12@XZ @ 0x18011C454 (--$Make@VCKoreanIME_HardwareKeyboardType@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAAJPEAPEAVCKoreanIMEData@@@Z @ 0x180135D60 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1-CLSID_CImeSettingsKor@@3U_GUID.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType::CreateInstance(
        const unsigned __int16 *a1,
        const struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  __int64 v4; // rcx
  const struct SystemSettings::DataModel::ListOptions *v5; // rdx
  signed int DataInstance; // ebx
  const struct SystemSettings::DataModel::ListOptions *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_HardwareKeyboardType,>((__int64 *)&v8);
  v5 = v8;
  DataInstance = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    LOBYTE(v4) = 1;
    DataInstance = CLanguageIMELogicSingleton<CKoreanIMEData,&_GUID const CLSID_CImeSettingsKor>::GetDataInstance(
                     v4,
                     (char *)v8 + 296);
    if ( DataInstance < 0 )
    {
      v5 = v8;
    }
    else
    {
      v5 = 0LL;
      *((_QWORD *)v8 + 26) = &stru_1803BF880;
      *((_QWORD *)v8 + 27) = &unk_1802BC018;
      *a3 = v8;
    }
  }
  if ( v5 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(const struct SystemSettings::DataModel::ListOptions *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)DataInstance;
}
