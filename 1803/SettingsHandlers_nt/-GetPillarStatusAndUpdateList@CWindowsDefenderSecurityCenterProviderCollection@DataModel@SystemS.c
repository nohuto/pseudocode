/*
 * XREFs of ?GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x18005F03C
 * Callers:
 *     ?PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F4E4 (-PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@Syste.c)
 * Callees:
 *     ?AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x18005EB54 (-AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        struct IDashboard *a2,
        int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::AddProviderInfoToList(
         (__int64)this,
         1u,
         a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x154,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return v4;
}
