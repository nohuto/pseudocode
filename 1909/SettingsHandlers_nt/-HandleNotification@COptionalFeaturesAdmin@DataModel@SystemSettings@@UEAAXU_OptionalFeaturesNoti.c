/*
 * XREFs of ?HandleNotification@COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A8ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::HandleNotification(
        RTL_SRWLOCK *a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)&stru_18028C4F8, a3);
}
