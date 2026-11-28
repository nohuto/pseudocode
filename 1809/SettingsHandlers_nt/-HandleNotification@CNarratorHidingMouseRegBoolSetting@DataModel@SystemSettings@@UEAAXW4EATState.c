/*
 * XREFs of ?HandleNotification@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180032900
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting::HandleNotification(__int64 a1)
{
  DWORD v2; // [rsp+40h] [rbp+8h] BYREF
  int v3; // [rsp+50h] [rbp+18h] BYREF

  v2 = 4;
  SHGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator", L"InteractionMouse", 0LL, &v3, &v2);
  if ( (v3 != 0) != *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = v3 != 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable");
  }
}
