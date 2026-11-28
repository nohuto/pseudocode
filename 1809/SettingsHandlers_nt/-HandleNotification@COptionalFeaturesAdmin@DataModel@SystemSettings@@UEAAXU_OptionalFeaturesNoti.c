/*
 * XREFs of ?HandleNotification@COptionalFeaturesAdmin@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801D3D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesAdmin::HandleNotification(RTL_SRWLOCK *a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(a1 + 4, (const WCHAR *)L"IsApplicable");
}
