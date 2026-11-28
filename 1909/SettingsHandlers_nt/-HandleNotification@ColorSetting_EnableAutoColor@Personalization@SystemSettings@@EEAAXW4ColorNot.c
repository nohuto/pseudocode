/*
 * XREFs of ?HandleNotification@ColorSetting_EnableAutoColor@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180159170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableAutoColor::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v3; // r8d

  if ( a2 == 1 )
  {
    v2 = (RTL_SRWLOCK *)(a1 - 224);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 224) + 216LL))(a1 - 224, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value", v3);
  }
}
