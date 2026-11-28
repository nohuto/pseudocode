/*
 * XREFs of ?CreateInstance@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013054C
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18013C620 (-GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18011B734 (--$Make@VCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Micros.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x180135CE8 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // r8
  signed int DataInstance; // ebx
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled,>((__int64 *)&v7);
  v4 = v7;
  DataInstance = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::GetDataInstance(v3, v7 + 120);
    if ( DataInstance < 0 )
    {
      v4 = v7;
    }
    else
    {
      *((_QWORD *)v7 + 31) = &stru_1803BF1A0;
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
