/*
 * XREFs of ?SetValue@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C64E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800A7880 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C82B4 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::SetValue(
        SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock *this,
        unsigned __int8 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    AcquireSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
    dword_180468980 = a2;
    ReleaseSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
    AcquireSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
    PenSettingsTelemetry::LogPenSettingsTelemetry(
      L"AboveLockEnabled",
      1LL,
      &SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache);
    ReleaseSRWLockShared(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
