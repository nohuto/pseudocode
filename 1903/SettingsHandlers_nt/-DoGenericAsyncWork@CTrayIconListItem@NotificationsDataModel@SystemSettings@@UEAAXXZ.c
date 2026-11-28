/*
 * XREFs of ?DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x18011A510
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x18011B604 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // [rsp+40h] [rbp+8h]

  v5 = RoInitialize(1LL);
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue(
    v2,
    *((struct SystemSettings::NotificationsDataModel::CTrayAppInfo **)this + 38),
    *((_BYTE *)this + 312));
  if ( v5 >= 0 )
    RoUninitialize(v4, v3);
}
