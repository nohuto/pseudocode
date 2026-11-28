/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C012FC08
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00026BC (WfpAleProcessSocketOption.c)
 *     UdpSendMessages @ 0x1C002D240 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C0094290 (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C01347A8 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 200LL) == 0 ? 0xC0000022 : 0;
}
