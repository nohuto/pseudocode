/*
 * XREFs of ?HandleNotification@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x180185D20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d

  if ( (_DWORD)a2 == 5 && !BYTE4(a2) )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    *(_WORD *)(a1 + 32) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 216),
      (const WCHAR *)&stru_1802F7F58,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802F7F10, v4);
  }
}
