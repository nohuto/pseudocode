/*
 * XREFs of ?CreateInstance@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013D784
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18014A280 (-GetSetting@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801279B8 (--$Make@VCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ?_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18015E990 (-_Initialize@CJapaneseIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::CreateInstance(
        SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v3; // r8
  signed int v4; // ebx
  SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled,>((__int64 *)&v6);
  v3 = v6;
  v4 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v4 = SystemSettings::DataModel::CJapaneseIMEBoolSettingBase::_Initialize(v6);
    if ( v4 < 0 )
    {
      v3 = v6;
    }
    else
    {
      *((_QWORD *)v6 + 32) = &stru_1802E7EE0;
      v3 = 0LL;
      *a2 = v6;
    }
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CJapaneseIMEBoolSettingBase *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
