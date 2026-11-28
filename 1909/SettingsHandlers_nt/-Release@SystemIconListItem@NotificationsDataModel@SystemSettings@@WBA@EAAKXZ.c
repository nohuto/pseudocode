/*
 * XREFs of ?Release@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800A1FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release(a1 - 16);
}
