/*
 * XREFs of McTemplateK0q @ 0x1C014E56C
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006D0D8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C00947B0 (IppValidateSettingsOnReconnectWorker.c)
 *     UdpStartInetModule @ 0x1C00AA640 (UdpStartInetModule.c)
 *     UdpStartConfigModule @ 0x1C00D1300 (UdpStartConfigModule.c)
 *     UdpStartNetworkModule @ 0x1C00D2830 (UdpStartNetworkModule.c)
 *     UdpStartProviderModule @ 0x1C00D2CF0 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C00D3850 (UdpStartQoSClientModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C01703D4 (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0189510 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01A5B20 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1C01AD050 (Ipv6pValidateRoutingHeaderForSend.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C022D108 (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C02311E4 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C0231240 (EQoSpLogAutoTuningSettingAndStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McGenEventWrite @ 0x1C013359C (McGenEventWrite.c)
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
