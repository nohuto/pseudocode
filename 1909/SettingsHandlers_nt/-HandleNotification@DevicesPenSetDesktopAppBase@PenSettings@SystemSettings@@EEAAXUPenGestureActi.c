/*
 * XREFs of ?HandleNotification@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@EEAAXUPenGestureActionChangedEventArgs@23@@Z @ 0x18019A220
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r8d

  if ( (_DWORD)a2 == *(_DWORD *)(a1 + 56) )
  {
    v3 = (RTL_SRWLOCK *)(a1 - 216);
    *(_DWORD *)(a1 + 60) = HIDWORD(a2);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (RTL_SRWLOCK *)(a1 - 216),
      (const WCHAR *)&stru_18028C4F8,
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
  }
}
