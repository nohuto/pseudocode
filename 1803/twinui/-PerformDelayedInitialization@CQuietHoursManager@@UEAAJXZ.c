/*
 * XREFs of ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1802DC140
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1802DC0E4 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x1802DC2A0 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1802DC5B0 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 */

__int64 __fastcall CQuietHoursManager::PerformDelayedInitialization(CQuietHoursManager *this)
{
  LSTATUS v2; // edi
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    v2 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
           0,
           0x20019u,
           &hKey);
    if ( v2 == 2 )
    {
      v2 = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
             0,
             0x20019u,
             &hKey);
      if ( v2 == 2 )
        CQuietHoursManager::SetQuietHoursEnabled((CQuietHoursManager *)((char *)this + 64), 0);
    }
    if ( !v2 )
      RegCloseKey(hKey);
  }
  CQuietHoursManager::Refresh((CQuietHoursManager *)((char *)this + 64));
  if ( (unsigned int)WinSqmIsOptedIn() )
    WinSqmSetDWORD(
      0LL,
      12480LL,
      *((_BYTE *)this + 133) & 1 | (2
                                  * (*((_BYTE *)this + 134) & 1 | (2
                                                                 * (*((_WORD *)this + 76) & 0x7FF | ((unsigned __int16)(*((_WORD *)this + 77) & 0x7FF) << 11))))));
  return 0LL;
}
