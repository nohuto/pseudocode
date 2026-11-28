/*
 * XREFs of ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FC850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     McTemplateU0 @ 0x18003865C (McTemplateU0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ClearQuickLinksForShare @ 0x18021CF0C (ClearQuickLinksForShare.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::Invoke(
        SystemSettings::DataModel::CShareSetting *this,
        HWND a2,
        __int64 a3)
{
  char v3; // bl
  int v5; // edi
  __int64 v6; // r8
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  __int64 dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 v10; // [rsp+2Ah] [rbp-1Eh]

  v3 = 0;
  *((_BYTE *)this + 248) = 0;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McTemplateU0(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, &Share_Settings_Clear_History_Start, a3);
  v10 = 0;
  dwItem1 = 10;
  dwItem1_2 = 0x400000011LL;
  v5 = ClearQuickLinksForShare(this, a2);
  if ( v5 >= 0 )
  {
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    v3 = 1;
  }
  *((_BYTE *)this + 248) = v3;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E1C98);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McTemplateU0(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, &Share_Settings_Clear_History_Stop, v6);
  return (unsigned int)v5;
}
