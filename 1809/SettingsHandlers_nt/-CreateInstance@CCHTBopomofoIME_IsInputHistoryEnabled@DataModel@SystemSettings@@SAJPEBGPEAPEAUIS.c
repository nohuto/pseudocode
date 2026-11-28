/*
 * XREFs of ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013C9DC
 * Callers:
 *     ?GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180149AA0 (-GetSetting@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180126910 (--$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     ?_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ @ 0x18015E928 (-_Initialize@CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CreateInstance(
        SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v3; // r8
  signed int v4; // ebx
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled,>((__int64 *)&v6);
  v3 = v6;
  v4 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v4 = SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::_Initialize(v6);
    if ( v4 < 0 )
    {
      v3 = v6;
    }
    else
    {
      *((_QWORD *)v6 + 32) = &stru_1802EFE60;
      v3 = 0LL;
      *a2 = v6;
    }
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v4;
}
