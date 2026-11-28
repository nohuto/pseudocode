/*
 * XREFs of ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180078D68
 * Callers:
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BE2A0 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z.c)
 *     ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015EC48 (-IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x18019A71C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1801BBE44 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        Microsoft::Diagnostics::LifetimeManager *this,
        double a2,
        __int64 a3,
        const char *a4)
{
  double v4; // xmm1_8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_WORD *)this + 865) == 1 )
  {
    v4 = a2 + *(double *)(*((_QWORD *)this + 181) + 656LL);
  }
  else
  {
    if ( *((_WORD *)this + 865) != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1515LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        a4);
      __debugbreak();
    }
    v4 = a2 + *(double *)(*((_QWORD *)this + 210) + 1216LL);
  }
  return v4 > 100.0;
}
