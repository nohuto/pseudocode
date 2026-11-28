/*
 * XREFs of ?SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18014D390
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180148020 (--$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180173F28 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery *this,
        char a2)
{
  struct SystemSettings::DataModel::ISettingItemTelemetry *v3; // r8
  GUID *v4; // rdx
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-18h] BYREF
  DWORD AcValueIndex; // [rsp+80h] [rbp+28h] BYREF
  char v9; // [rsp+88h] [rbp+30h] BYREF
  DWORD DcValueIndex; // [rsp+90h] [rbp+38h] BYREF
  GUID *ActivePolicyGuid; // [rsp+98h] [rbp+40h] BYREF

  v9 = a2;
  ActivePolicyGuid = 0LL;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
  {
    if ( PowerReadDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &DcValueIndex)
      || PowerReadACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, &AcValueIndex) )
    {
      goto LABEL_12;
    }
    if ( AcValueIndex && DcValueIndex )
    {
      v4 = ActivePolicyGuid;
      if ( v9 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        PowerWriteACValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
        goto LABEL_11;
      }
    }
    else
    {
      v4 = ActivePolicyGuid;
      if ( v9 )
      {
        PowerWriteDCValueIndex(0LL, ActivePolicyGuid, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 0);
LABEL_11:
        PowerSetActiveScheme(0LL, ActivePolicyGuid);
LABEL_12:
        LocalFree(ActivePolicyGuid);
        goto LABEL_13;
      }
    }
    PowerWriteDCValueIndex(0LL, v4, &SubGroupOfPowerSettingsGuid, &PowerSettingGuid, 1u);
    goto LABEL_11;
  }
LABEL_13:
  v6 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v7,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    v3);
  ThemeSettingsTelemetry::SlideshowEnableOnBatteryChanged<_GUID,bool &>(&v6, (__int64)&v9);
  return 0LL;
}
