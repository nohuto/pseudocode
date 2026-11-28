/*
 * XREFs of ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FF1B0
 * Callers:
 *     ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800830C0 (-GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800830D0 (-GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800830E0 (-GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.NotificationsDataModel.CTrayIconList", 0x33u, a2);
}
