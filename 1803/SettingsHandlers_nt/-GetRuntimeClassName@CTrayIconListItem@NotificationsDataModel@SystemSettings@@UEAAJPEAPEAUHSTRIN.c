/*
 * XREFs of ?GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F1190
 * Callers:
 *     ?GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007EC90 (-GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007ECA0 (-GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHST.c)
 *     ?GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18007ECB0 (-GetRuntimeClassName@CTrayIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHST.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.NotificationsDataModel.CTrayIconListItem", 0x37u, a2);
}
