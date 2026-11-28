/*
 * XREFs of ?CreateInstance@CCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18004EB88
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18014A020 (-GetSetting@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ??$Make@VCCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@@12@XZ @ 0x18004A050 (--$Make@VCCHTQuickIME_CandidateWindowFontSize@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHTQuickIMEData@@@Z @ 0x18014259C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTQuickIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize::CreateInstance(
        const unsigned __int16 *a1,
        const struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  __int64 v4; // rcx
  const struct SystemSettings::DataModel::ListOptions *v5; // rdx
  signed int DataInstance; // ebx
  const struct SystemSettings::DataModel::ListOptions *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_CandidateWindowFontSize,>((__int64 *)&v8);
  v5 = v8;
  DataInstance = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    LOBYTE(v4) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHTQuickIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v4,
                     (char *)v8 + 296);
    if ( DataInstance < 0 )
    {
      v5 = v8;
    }
    else
    {
      *((_QWORD *)v8 + 26) = &stru_1802EFF50;
      *((_QWORD *)v8 + 27) = &unk_18029C6A8;
      v5 = 0LL;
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
