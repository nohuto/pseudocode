/*
 * XREFs of ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B2930
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019D410 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_cbeb6c85933854442488aab06b29a22a_::operator() @ 0x1801B1A68 (_lambda_cbeb6c85933854442488aab06b29a22a_--operator().c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B31B8 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EnterpriseData::NotifySettingUpdate(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v4; // [rsp+50h] [rbp+8h]
  bool IsProcessorMode; // [rsp+58h] [rbp+10h]
  int v6; // [rsp+60h] [rbp+18h] BYREF

  v4 = *((_BYTE *)this + 865) != 0;
  try
  {
    IsProcessorMode = Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this);
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
    if ( v4 != (*((_BYTE *)this + 865) != 0)
      || IsProcessorMode != Microsoft::Diagnostics::EnterpriseData::IsProcessorMode(this) )
    {
      Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v6, 1);
    }
    lambda_cbeb6c85933854442488aab06b29a22a_::operator()();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x11C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\enterprisedata.cpp",
      v2);
  }
}
