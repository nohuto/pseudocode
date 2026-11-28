/*
 * XREFs of ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800B4110
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B3A70 (McGenEventWrite_EventWriteTransfer.c)
 *     ClearQuickLinksForShare @ 0x1801DA7E4 (ClearQuickLinksForShare.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::Invoke(
        SystemSettings::DataModel::CShareSetting *this,
        HWND a2,
        __int64 a3)
{
  int v4; // ebx
  __int64 v5; // r8
  __int16 dwItem1; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+32h] [rbp-36h]
  int v9; // [rsp+36h] [rbp-32h]
  __int16 v10; // [rsp+3Ah] [rbp-2Eh]
  _BYTE v11[16]; // [rsp+40h] [rbp-28h] BYREF

  *((_BYTE *)this + 248) = 0;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v10 = 0;
  dwItem1 = 10;
  v8 = 17;
  v9 = 4;
  v4 = ClearQuickLinksForShare(this, a2);
  if ( v4 >= 0 )
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  *((_BYTE *)this + 248) = v4 >= 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"AsyncInvokeSucceeded");
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    McGenEventWrite_EventWriteTransfer(
      MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
      &Share_Settings_Clear_History_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  return (unsigned int)v4;
}
