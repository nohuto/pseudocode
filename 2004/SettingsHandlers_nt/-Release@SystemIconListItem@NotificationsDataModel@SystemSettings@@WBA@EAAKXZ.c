/*
 * XREFs of ?Release@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800184C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((SystemSettings::Personalization::ThemeSettingItem *)(a1 - 16));
}
