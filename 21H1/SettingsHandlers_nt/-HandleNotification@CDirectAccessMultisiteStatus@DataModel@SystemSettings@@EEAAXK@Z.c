/*
 * XREFs of ?HandleNotification@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800989D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::HandleNotification(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessMultisiteStatus *)((char *)this - 208),
    L"Description");
}
