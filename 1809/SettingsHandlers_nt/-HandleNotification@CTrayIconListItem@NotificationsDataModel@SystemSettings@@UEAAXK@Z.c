/*
 * XREFs of ?HandleNotification@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXK@Z @ 0x1800FF560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::HandleNotification(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this - 34, (const WCHAR *)&stru_1802D5BA8);
}
