/*
 * XREFs of ?HandleNotification@CInputTouchpadIllustration@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801C06F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadIllustration::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx

  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 44LL) || a2 == 4 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), (const WCHAR *)&stru_18036B6F0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18036BAA8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18036B6B0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_18036BA68);
  }
}
