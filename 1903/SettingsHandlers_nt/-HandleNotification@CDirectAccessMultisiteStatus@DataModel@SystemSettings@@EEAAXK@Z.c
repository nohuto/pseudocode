/*
 * XREFs of ?HandleNotification@CDirectAccessMultisiteStatus@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800FED20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMultisiteStatus::HandleNotification(
        SystemSettings::DataModel::CDirectAccessMultisiteStatus *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessMultisiteStatus *)((char *)this - 208),
    (const WCHAR *)&stru_1802910E0,
    a3);
}
