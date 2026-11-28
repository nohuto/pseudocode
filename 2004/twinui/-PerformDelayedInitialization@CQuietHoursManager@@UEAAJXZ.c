/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x180090830
 * Callers:
 *     <none>
 * Callees:
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x180090870 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180090C7C (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x180330C50 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(CQuietHoursManager *this)
{
  LSTATUS v3; // edi
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    v3 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &hKey);
    if ( v3 == 2 )
    {
      v3 = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
             0,
             0x20019u,
             &hKey);
      if ( v3 == 2 )
        CQuietHoursManager::SetQuietHoursEnabled((CQuietHoursManager *)((char *)this + 64), 0);
    }
    if ( !v3 )
      RegCloseKey(hKey);
  }
  CQuietHoursManager::Refresh((CQuietHoursManager *)((char *)this + 64));
  return 0LL;
}
