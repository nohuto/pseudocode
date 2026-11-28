/*
 * XREFs of ?GetRuntimeClassName@CTrayIconList@NotificationsDataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BAF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::NotificationsDataModel::CTrayIconList::GetRuntimeClassName(
           (SystemSettings::NotificationsDataModel::CTrayIconList *)(a1 - 32),
           a2);
}
