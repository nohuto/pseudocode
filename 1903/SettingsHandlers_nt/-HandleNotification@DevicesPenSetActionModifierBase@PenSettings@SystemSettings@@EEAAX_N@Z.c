/*
 * XREFs of ?HandleNotification@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@EEAAX_N@Z @ 0x180199660
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::HandleNotification(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  if ( *((_DWORD *)this + 9) == 2 )
  {
    v3 = (SystemSettings::PenSettings::DevicesPenSetActionModifierBase *)((char *)this - 240);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::PenSettings::DevicesPenSetActionModifierBase *)((char *)this - 240),
      L"PossibleValues",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
  }
}
