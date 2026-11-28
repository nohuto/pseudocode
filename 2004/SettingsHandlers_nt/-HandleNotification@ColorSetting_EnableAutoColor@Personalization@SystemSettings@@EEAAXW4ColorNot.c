/*
 * XREFs of ?HandleNotification@ColorSetting_EnableAutoColor@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x180113630
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableAutoColor::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( a2 == 1 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 224);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 - 224) + 216LL))(a1 - 224, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
