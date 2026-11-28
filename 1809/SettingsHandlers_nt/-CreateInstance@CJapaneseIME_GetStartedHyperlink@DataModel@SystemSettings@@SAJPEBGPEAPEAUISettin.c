/*
 * XREFs of ?CreateInstance@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18004EEB8
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18014A280 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??$Make@VCJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@@12@XZ @ 0x18004A2FC (--$Make@VCJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x1801425E0 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // r8
  signed int DataInstance; // ebx
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink,>((__int64 *)&v7);
  v4 = v7;
  DataInstance = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::GetDataInstance(
                     v3,
                     v7 + 124);
    if ( DataInstance < 0 )
    {
      v4 = v7;
    }
    else
    {
      *((_QWORD *)v7 + 32) = &stru_1802E7D30;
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
