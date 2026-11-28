/*
 * XREFs of ?CreateInstance@CCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18012ECC8
 * Callers:
 *     ?GetNamedValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180136E60 (-GetNamedValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@P.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@@12@XZ @ 0x180119AF4 (--$Make@VCCHSWubiIME_EUDPPositionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x180135C34 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting::CreateInstance(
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
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPPositionSetting,>((__int64 *)&v8);
  v5 = v8;
  DataInstance = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    LOBYTE(v4) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(
                     v4,
                     (char *)v8 + 296);
    if ( DataInstance < 0 )
    {
      v5 = v8;
    }
    else
    {
      *((_QWORD *)v8 + 26) = &stru_1803B7470;
      *((_QWORD *)v8 + 27) = &unk_1802BC1B0;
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
