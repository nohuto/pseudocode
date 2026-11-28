/*
 * XREFs of ?CreateInstance@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012E8F4
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18013BE70 (-GetSetting@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801196BC (--$Make@VCCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x180135C34 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // r8
  signed int DataInstance; // ebx
  const unsigned __int16 *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPCollectionSetting,>((__int64 *)&v7);
  v4 = v7;
  DataInstance = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(v3, v7 + 132);
    *(_BYTE *)(*((_QWORD *)v7 + 33) + 96LL) = 0;
    *(_BYTE *)(*((_QWORD *)v7 + 33) + 97LL) = 0;
    *(_QWORD *)(*((_QWORD *)v7 + 33) + 104LL) = &PreviousValue;
    *(_QWORD *)(*((_QWORD *)v7 + 33) + 112LL) = &PreviousValue;
    if ( DataInstance < 0 )
    {
      v4 = v7;
    }
    else
    {
      *((_QWORD *)v7 + 32) = &stru_1802F2750;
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
