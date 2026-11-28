/*
 * XREFs of ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1800BB494
 * Callers:
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180219730 (-OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Provider@PWSExperienceManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18021B2C4 (-Provider@PWSExperienceManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent(void)
{
  const _TlgProvider_t *v0; // rcx
  const _TlgProvider_t *v1; // rcx
  __int64 v2; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[3]; // [rsp+38h] [rbp-40h] BYREF

  v0 = PWSExperienceManagerLogging::Provider();
  if ( v0->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v0, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v2;
      v2 = 0x2000000LL;
      _TlgData[2].Size = 8;
      TlgWrite(v1, (char *)&TlgEvent_279._TlgChannel, 0LL, 0LL, 3u, _TlgData);
    }
  }
}
