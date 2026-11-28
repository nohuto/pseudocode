/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C015B1E8
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 *     UdpSendMessages @ 0x1C0084F90 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C00AFB34 (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C015F7B4 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 112LL) == 0 ? 0xC0000022 : 0;
}
