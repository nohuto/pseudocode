/*
 * XREFs of McTemplateK0q @ 0x1C014D474
 * Callers:
 *     UdpStartInetModule @ 0x1C00B91B0 (UdpStartInetModule.c)
 *     UdpStartConfigModule @ 0x1C00DCA20 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00DE070 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C00DE600 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C00DF9D0 (UdpStartQoSClientModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C016EA74 (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0188370 (IpNlpFeatureFallbackCheck.c)
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0228DA4 (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C022D218 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C022D274 (EQoSpLogAutoTuningSettingAndStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C0131224 (McGenEventWrite.c)
 */

ULONG __fastcall McTemplateK0q(struct _MCGEN_TRACE_CONTEXT *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite(a1, a2, a3, 2u, (EVENT_DATA_DESCRIPTOR *)v5);
}
