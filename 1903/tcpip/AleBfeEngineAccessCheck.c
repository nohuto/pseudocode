/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C015CC88
 * Callers:
 *     UdpSendMessages @ 0x1C002E890 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C008E980 (InetInspectAncillaryData.c)
 *     WfpAleProcessSocketOption @ 0x1C00A3F18 (WfpAleProcessSocketOption.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C016170C (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 144LL) == 0 ? 0xC0000022 : 0;
}
