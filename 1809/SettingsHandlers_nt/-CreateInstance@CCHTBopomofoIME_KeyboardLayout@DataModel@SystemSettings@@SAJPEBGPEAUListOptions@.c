/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@SAJPEBGPEAUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013CA90
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180149AA0 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@@12@XZ @ 0x180126A08 (--$Make@VCCHTBopomofoIME_KeyboardLayout@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1?CLSID_TCIMECOMPONENTMGR@@3U_GUID@@B@@QEAAJPEAPEAVCCHTBopomofoIMEData@@@Z @ 0x180142514 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHTBopomofoIMEData@@$1-CLSID_TCIMECOMPONENTMGR@@.c)
 *     ?HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z @ 0x180165358 (-HasCustomKeyboardLayout@CCHTBopomofoIMEData@@QEAAJAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ListOptions *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const unsigned __int16 *v4; // rcx
  unsigned int v5; // ebx
  int DataInstance; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const unsigned __int16 *v10; // [rsp+40h] [rbp+8h] BYREF
  struct SystemSettings::DataModel::ListOptions *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v10 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_KeyboardLayout,>((__int64 *)&v10);
  v4 = v10;
  if ( v10 )
  {
    DataInstance = CLanguageIMELogicSingleton<CCHTBopomofoIMEData,&_GUID const CLSID_TCIMECOMPONENTMGR>::GetDataInstance(
                     v10,
                     v10 + 148);
    v5 = DataInstance;
    if ( DataInstance >= 0 )
    {
      LOBYTE(v11) = 0;
      if ( (int)CCHTBopomofoIMEData::HasCustomKeyboardLayout(*((CCHTBopomofoIMEData **)v10 + 37), (bool *)&v11) >= 0 )
      {
        v7 = 8;
        if ( !(_BYTE)v11 )
          v7 = 7;
        SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions = v7;
      }
      *((_QWORD *)v10 + 26) = &stru_1802F0120;
      *((_QWORD *)v10 + 27) = &SystemSettings::DataModel::c_oCHTBopomofoIME_KeyboardLayoutOptions;
      v4 = 0LL;
      *a3 = (struct SystemSettings::DataModel::ISettingItem *)v10;
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14816LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)DataInstance);
      v4 = v10;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
