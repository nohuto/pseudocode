/*
 * XREFs of ?PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x18005EDF8
 * Callers:
 *     ?DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@UEAAXXZ @ 0x18005E5A0 (-DoGetValueAsyncWork@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@K@Z @ 0x18005E670 (-GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemS.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::PopulateShieldProviderInfoList(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this)
{
  __int64 v2; // rcx
  int v4; // [rsp+40h] [rbp+10h] BYREF
  int v5; // [rsp+48h] [rbp+18h] BYREF
  char v6; // [rsp+50h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 224) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 29) + 40LL))(
      *((_QWORD *)this + 29),
      1148LL,
      &v6);
    v2 = *((_QWORD *)this + 30);
    v4 = 0;
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)v2 + 24LL))(v2, 100LL, &v5, &v4) >= 0 && !v4 )
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 29),
        0x400u);
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 30) + 24LL))(
           *((_QWORD *)this + 30),
           800LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 29),
        0x20u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 30) + 24LL))(
           *((_QWORD *)this + 30),
           200LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 29),
        4u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 30) + 24LL))(
           *((_QWORD *)this + 30),
           300LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 29),
        0x10u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 30) + 24LL))(
           *((_QWORD *)this + 30),
           900LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 29),
        0x40u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 30) + 24LL))(
           *((_QWORD *)this + 30),
           400LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        *((struct IDashboard **)this + 29),
        8u);
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 30) + 24LL))(
           *((_QWORD *)this + 30),
           500LL,
           &v5,
           &v4) >= 0
      && !v4 )
    {
      SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        this,
        0LL,
        0x64u);
    }
  }
  return 0LL;
}
