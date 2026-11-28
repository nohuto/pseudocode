/*
 * XREFs of ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800BE110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800BD734 (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton *v2; // rcx
  __int64 v3; // rcx
  int v4; // [rsp+40h] [rbp+8h]

  v4 = RoInitialize(1LL);
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
    v2,
    *((struct SystemSettings::NotificationsDataModel::TrayScaInfo **)this + 34),
    *((_BYTE *)this + 280));
  if ( v4 >= 0 )
    RoUninitialize(v3);
}
