/*
 * XREFs of ?GetRuntimeClassName@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800BD960
 * Callers:
 *     ?GetRuntimeClassName@SystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0D70 (-GetRuntimeClassName@SystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0DA0 (-GetRuntimeClassName@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0DC0 (-GetRuntimeClassName@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::GetRuntimeClassName(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.NotificationsDataModel.SystemIconListItem", 0x38u, a2);
}
