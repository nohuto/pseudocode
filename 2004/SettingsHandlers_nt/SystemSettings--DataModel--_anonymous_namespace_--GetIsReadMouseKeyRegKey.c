/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey @ 0x180077388
 * Callers:
 *     ?get_IsApplicable@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800773F0 (-get_IsApplicable@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800774D0 (-get_IsApplicable@CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool SystemSettings::DataModel::_anonymous_namespace_::GetIsReadMouseKeyRegKey()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  DWORD v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  SHGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator", L"InteractionMouse", 0LL, &v1, &v2);
  return v1 != 0;
}
