/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C0127F48
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0002E24 (WfpAleProcessSocketOption.c)
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C008563C (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C012C314 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 104LL) == 0 ? 0xC0000022 : 0;
}
