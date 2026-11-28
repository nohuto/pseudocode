/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C012F148
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     WfpAleProcessSocketOption @ 0x1C007E9A4 (WfpAleProcessSocketOption.c)
 *     InetInspectAncillaryData @ 0x1C008D2A0 (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C0133CD4 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 144LL) == 0 ? 0xC0000022 : 0;
}
