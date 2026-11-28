/*
 * XREFs of ?GetValue@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800BE0D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetValue(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *, const WCHAR *, SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)this + 288LL))(
    this,
    L"Value",
    this);
  return *((_BYTE *)this + 280);
}
