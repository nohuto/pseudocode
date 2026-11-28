/*
 * XREFs of ?CreateInstance@CCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B730
 * Callers:
 *     ?GetProperty@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180146320 (-GetProperty@CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801252D4 (--$Make@VCCHSWubiIME_EUDPEditSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSWubiIMEData@@@Z @ 0x1801424D0 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSWubiIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting::CreateInstance(
        const unsigned __int16 *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *v4; // r8
  signed int DataInstance; // ebx
  __int64 v6; // rax
  const unsigned __int16 *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPEditSetting,>((__int64 *)&v8);
  v4 = v8;
  DataInstance = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    LOBYTE(v3) = 1;
    DataInstance = CLanguageIMELogicSingleton<CCHSWubiIMEData,&_GUID const GUID_NULL>::GetDataInstance(v3, v8 + 128);
    v4 = v8;
    v6 = *((_QWORD *)v8 + 32);
    if ( *(_BYTE *)(v6 + 101) )
    {
      *(_BYTE *)(v6 + 101) = 0;
      v4 = v8;
    }
    if ( DataInstance >= 0 )
    {
      *((_QWORD *)v4 + 31) = L"SystemSettings_Language_CHSWubiIME_EUDPEditSettingId";
      v4 = 0LL;
      *a2 = (struct SystemSettings::DataModel::ISettingItem *)v8;
    }
  }
  if ( v4 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)DataInstance;
}
