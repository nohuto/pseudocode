/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013CBA4
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180149AA0 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@@12@XZ @ 0x180126AEC (--$Make@VCCHTBopomofoIME_OutputLanguage@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180142514 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage::CreateInstance(
        const unsigned __int16 *a1,
        const struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const struct SystemSettings::DataModel::ListOptions *v4; // rcx
  unsigned int v5; // ebx
  int DataInstance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const struct SystemSettings::DataModel::ListOptions *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_OutputLanguage,>((__int64 *)&v9);
  v4 = v9;
  if ( v9 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                     v9,
                     (char *)v9 + 296);
    v5 = DataInstance;
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v9 + 26) = &stru_1802F0040;
      *((_QWORD *)v9 + 27) = &unk_18029C698;
      v4 = 0LL;
      *a3 = v9;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14647LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
      v4 = v9;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(const struct SystemSettings::DataModel::ListOptions *, _QWORD))(*(_QWORD *)v4 + 16LL))(
      v4,
      *(_QWORD *)v4);
  }
  return v5;
}
