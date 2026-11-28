/*
 * XREFs of ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x1801170F0
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x18002B5B4 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Provider@TaskbarLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1802325FC (-Provider@TaskbarLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const struct _TlgProvider_t *v1; // rcx
  __int64 v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v0 = TaskbarLogging::Provider();
  if ( *(_DWORD *)v0 > 5u )
  {
    if ( TlgKeywordOn(v0, 0x400000000000uLL) )
    {
      v6 = 0;
      v4 = &v2;
      v2 = 0x1000000LL;
      v5 = 8;
      TlgWrite(v1, &unk_1805F222B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
