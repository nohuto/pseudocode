/*
 * XREFs of ?HandleNotification@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@EEAAX_N@Z @ 0x1801C5790
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::HandleNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  if ( HIDWORD(this[4].Ptr) == 2 )
  {
    v1 = this - 30;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 30, L"PossibleValues");
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
  }
}
