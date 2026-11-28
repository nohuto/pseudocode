/*
 * XREFs of McTemplateK0q @ 0x1C0114224
 * Callers:
 *     UdpStartInetModule @ 0x1C0114500 (UdpStartInetModule.c)
 *     UdpStartProviderModule @ 0x1C0116340 (UdpStartProviderModule.c)
 *     UdpStartConfigModule @ 0x1C0116400 (UdpStartConfigModule.c)
 *     UdpStartQoSClientModule @ 0x1C0116D50 (UdpStartQoSClientModule.c)
 *     UdpStartNetworkModule @ 0x1C0116EE0 (UdpStartNetworkModule.c)
 *     EQoSpProcessPolicyChange @ 0x1C013CB10 (EQoSpProcessPolicyChange.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C01611E0 (IpNlpFeatureFallbackCheck.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C020B3D4 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C020B430 (EQoSpLogAutoTuningSettingAndStatus.c)
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0212F08 (RssQueryPortRssInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C00EA51C (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0q(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWriteKM(a1, a2, a3, 2u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
