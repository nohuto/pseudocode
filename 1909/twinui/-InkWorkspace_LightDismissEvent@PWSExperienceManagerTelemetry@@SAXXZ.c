/*
 * XREFs of ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ @ 0x1800BFB44
 * Callers:
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x18020FCB0 (-OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Provider@PWSExperienceManagerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180211844 (-Provider@PWSExperienceManagerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  __int64 v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v0 = PWSExperienceManagerLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x400000000000uLL) )
    {
      v6 = 0;
      v4 = &v2;
      v2 = 0x2000000LL;
      v5 = 8;
      TlgWrite(v1, &unk_1804FE066, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
