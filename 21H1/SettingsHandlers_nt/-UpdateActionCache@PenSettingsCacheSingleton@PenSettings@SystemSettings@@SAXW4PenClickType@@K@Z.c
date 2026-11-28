/*
 * XREFs of ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801602E4
 * Callers:
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015CBA0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015CFF0 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(int a1, int a2)
{
  int v4; // ebx
  int v5; // ebx
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF

  AcquireSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
        dword_180397BD0 = a2;
    }
    else
    {
      dword_180397BB4 = a2;
    }
  }
  else
  {
    SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = a2;
  }
  if ( dword_180397BB0 == 2 )
  {
    pvData = 0;
    pcbData = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
      L"PenWorkspaceAboveLockEnabled",
      0x10u,
      0LL,
      &pvData,
      &pcbData);
    dword_180397BB0 = pvData;
  }
  ReleaseSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
}
