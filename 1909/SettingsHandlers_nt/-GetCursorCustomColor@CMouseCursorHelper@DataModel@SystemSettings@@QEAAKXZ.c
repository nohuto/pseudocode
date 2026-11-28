/*
 * XREFs of ?GetCursorCustomColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ @ 0x18003AB28
 * Callers:
 *     ?GetPossibleValues@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18003ABF0 (-GetPossibleValues@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetProperty@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003AE00 (-GetProperty@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18003AFA0 (-GetValue@CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18003B130 (-Invoke@CursorCustomColorSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800E1F0C (-SetCursorColor@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800DBE1C (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::GetCursorCustomColor(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  SystemSettings::DataModel::CMouseCursorHelper *cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  cbData = this;
  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", 0, 0x20019u, &hKey)
    || (LODWORD(cbData) = 4,
        RegQueryValueExW(hKey, L"CursorColor", 0LL, 0LL, (LPBYTE)&qword_180366B50 + 4, (LPDWORD)&cbData)) )
  {
    *(&qword_180366B50 + 1) = 65471;
    SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"CursorColor", 0xFFBFu);
  }
  RegCloseKey(hKey);
  return *(&qword_180366B50 + 1);
}
