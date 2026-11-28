/*
 * XREFs of WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0160C20
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0245494 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAlepFreePeerInformation @ 0x1C0083DF0 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C0083EB8 (WfpAleFreePeerTargetName.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00A6244 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCreatePeerInformation @ 0x1C0160CF0 (WfpAleCreatePeerInformation.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetNameToEndpoint(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rbx
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp+20h] BYREF

  P[0] = 0LL;
  ListEntry = 0LL;
  v4 = WfpAleCopyPeerTargetName(
         (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
         a1,
         a2,
         0,
         0,
         P);
  if ( v4 )
    goto LABEL_7;
  v4 = WfpAleCreatePeerInformation(P[0], &ListEntry);
  if ( !v4 )
  {
    *(_QWORD *)(a3 + 224) = ListEntry;
    _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
    return v4;
  }
  if ( !ListEntry )
  {
LABEL_7:
    if ( P[0] )
      WfpAleFreePeerTargetName((_QWORD *)P[0]);
  }
  else if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[1].Next + 2, 0xFFFFFFFF) == 1 )
  {
    WfpAlepFreePeerInformation(ListEntry);
  }
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleCopyPeerTargetNameToEndpoint");
  return v4;
}
