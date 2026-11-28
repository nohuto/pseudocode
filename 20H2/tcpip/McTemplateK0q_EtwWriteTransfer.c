/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x1C011B224
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004D6B8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x1C0094570 (IppValidateSettingsOnReconnectWorker.c)
 *     UdpStartConfigModule @ 0x1C011B940 (UdpStartConfigModule.c)
 *     UdpStartInetModule @ 0x1C011BCD0 (UdpStartInetModule.c)
 *     UdpStartProviderModule @ 0x1C011DD20 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x1C011E8F0 (UdpStartQoSClientModule.c)
 *     UdpStartNetworkModule @ 0x1C011EAA0 (UdpStartNetworkModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C0145EAC (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C016A500 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C0192920 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x1C019BA90 (Ipv6pValidateRoutingHeaderForSend.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C022EE8C (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C022EEEC (EQoSpLogAutoTuningSettingAndStatus.c)
 *     RssFindOrCreateAdapter @ 0x1C0235F90 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0236E30 (RssQueryPortRssInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF50C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0q_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
