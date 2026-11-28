/*
 * XREFs of ?GetRuntimeClassName@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BBCF0
 * Callers:
 *     ?GetRuntimeClassName@SystemIconList@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BF0E0 (-GetRuntimeClassName@SystemIconList@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@SystemIconList@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BF0F0 (-GetRuntimeClassName@SystemIconList@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@SystemIconList@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BF110 (-GetRuntimeClassName@SystemIconList@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::SystemIconList::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::SystemIconList *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.NotificationsDataModel.SystemIconList", 0x34u, a2);
}
