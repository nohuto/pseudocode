/*
 * XREFs of ?SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180116C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::SetValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this,
        unsigned __int8 a2)
{
  return SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
           (const WCHAR *)L"AppsReadAccess",
           a2);
}
