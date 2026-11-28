/*
 * XREFs of ?HandleNotification@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@EEAAXUPenGestureActionChangedEventArgs@23@@Z @ 0x1801995D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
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
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_18028B298,
      a3);
  }
}
