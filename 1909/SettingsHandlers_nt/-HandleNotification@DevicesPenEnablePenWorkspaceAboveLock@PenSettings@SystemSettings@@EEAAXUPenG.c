/*
 * XREFs of ?HandleNotification@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@EEAAXUPenGestureActionChangedEventArgs@23@@Z @ 0x18019A150
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  if ( (_DWORD)a2 == 1 )
  {
    *(_DWORD *)(a1 + 32) = HIDWORD(a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 208),
      (const WCHAR *)&stru_18028C4F8,
      a3);
  }
}
