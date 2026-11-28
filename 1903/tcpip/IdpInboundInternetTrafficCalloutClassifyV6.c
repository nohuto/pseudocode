/*
 * XREFs of IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0257280
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C0256940 (IdpCalloutClassifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176928 (WfpReportAppErrorAsNtStatus.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0255768 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C02557B0 (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x1C0256720 (IdpApplyQosOnPktList.c)
 *     IdpGetIPAddrsFromInFixedValues @ 0x1C02571D4 (IdpGetIPAddrsFromInFixedValues.c)
 *     IdpProcessInboundPacket @ 0x1C0257710 (IdpProcessInboundPacket.c)
 */

__int64 __fastcall IdpInboundInternetTrafficCalloutClassifyV6(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  char v11; // r10
  __int128 *v12; // rsi
  __int64 v13; // rax
  __int128 *v14; // r15
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  NET_BUFFER_LIST *v17; // r9
  int v19; // [rsp+30h] [rbp-50h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+38h] [rbp-48h] BYREF
  __int128 *v21; // [rsp+40h] [rbp-40h] BYREF
  __int128 *v22; // [rsp+48h] [rbp-38h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h] BYREF

  netBufferList = 0LL;
  v6 = *(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL);
  if ( (*(_DWORD *)(v6 + 60) & 0x10) != 0 )
  {
    v7 = 3;
    v8 = WfpReportAppErrorAsNtStatus(v6, (int)"IdpInboundInternetTrafficCalloutClassifyV6", -1070170112);
LABEL_3:
    v9 = v8;
    goto LABEL_19;
  }
  IdpGetIPAddrsFromInFixedValues(a1, 1, &v22, &v21);
  if ( (v11 & 0x20) != 0 )
  {
    v12 = v21;
    v7 = 3;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8);
    v7 = 4;
    v19 = 4;
    if ( *(_DWORD *)(v13 + 144) == 3 && (*(_DWORD *)(v13 + 152) & 0x40) != 0 )
    {
      v14 = &v23;
      v12 = &v24;
      v23 = *v22;
      v24 = *v21;
      v15 = FwpsReassembleForwardFragmentGroup0(0x17u, a2, 0LL, 0, 0, &netBufferList);
      if ( v15 )
      {
        v8 = WfpReportSysErrorAsNtStatus(v16, (int)"FwpsReassembleForwardFragmentGroup0", v15);
        goto LABEL_3;
      }
      v17 = netBufferList;
    }
    else
    {
      v12 = v21;
      v17 = a2;
      LODWORD(v14) = (_DWORD)v22;
    }
    v9 = IdpProcessInboundPacket(a1, (int)v14, (int)v12, v17->Link.Region, a3, (__int64)&v19);
    if ( v9 )
    {
      v7 = v19;
      goto LABEL_19;
    }
    if ( netBufferList )
    {
      FwpsFreeNetBufferList0(netBufferList);
      netBufferList = 0LL;
    }
    v7 = v19;
  }
  v9 = IdpApplyQosOnPktList(a2, v10, a3, v12, v7);
  if ( !v9 )
    IdpStatsUpdateTotalInboundAllowedPkts(v7);
LABEL_19:
  if ( netBufferList )
    FwpsFreeNetBufferList0(netBufferList);
  if ( v9 )
  {
    IdpStatsUpdateTotalInboundDiscardedPkts(v7);
    WfpReportError(v9, (int)"IdpInboundInternetTrafficCalloutClassifyV6");
  }
  return v9;
}
