/*
 * XREFs of IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0257210
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C02567A0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014CAE4 (WfpReportAppErrorAsNtStatus.c)
 *     IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0255508 (IdpStatsUpdateTotalInboundAllowedPkts.c)
 *     IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0255554 (IdpStatsUpdateTotalInboundDiscardedPkts.c)
 *     IdpApplyQosOnPktList @ 0x1C0256580 (IdpApplyQosOnPktList.c)
 *     IdpGetIPAddrsFromInFixedValues @ 0x1C0257160 (IdpGetIPAddrsFromInFixedValues.c)
 *     IdpProcessInboundPacket @ 0x1C02576C0 (IdpProcessInboundPacket.c)
 */

__int64 __fastcall IdpInboundInternetTrafficCalloutClassifyV6(__int64 a1, NET_BUFFER_LIST *a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  char v12; // r10
  __int128 *v13; // rsi
  __int64 v14; // rax
  __int128 *v15; // r15
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  NET_BUFFER_LIST *v18; // r9
  int v20; // [rsp+30h] [rbp-50h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+38h] [rbp-48h] BYREF
  __int128 *v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 *v23; // [rsp+48h] [rbp-38h] BYREF
  __int128 v24; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF

  netBufferList = 0LL;
  v4 = *(_QWORD *)(a3 + 56);
  v23 = 0LL;
  v22 = 0LL;
  v7 = *(_QWORD *)(v4 + 72);
  if ( (*(_DWORD *)(v7 + 60) & 0x10) != 0 )
  {
    v8 = 3;
    v9 = WfpReportAppErrorAsNtStatus(v7, (int)"IdpInboundInternetTrafficCalloutClassifyV6", -1070170112);
LABEL_3:
    v10 = v9;
    goto LABEL_19;
  }
  IdpGetIPAddrsFromInFixedValues(a1, 1, &v23, &v22);
  if ( (v12 & 0x20) != 0 )
  {
    v13 = v22;
    v8 = 3;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 8);
    v8 = 4;
    v20 = 4;
    if ( *(_DWORD *)(v14 + 144) == 3 && (*(_DWORD *)(v14 + 152) & 0x40) != 0 )
    {
      v15 = &v24;
      v13 = &v25;
      v24 = *v23;
      v25 = *v22;
      v16 = FwpsReassembleForwardFragmentGroup0(0x17u, a2, 0LL, 0, 0, &netBufferList);
      if ( v16 )
      {
        v9 = WfpReportSysErrorAsNtStatus(v17, (int)"FwpsReassembleForwardFragmentGroup0", v16);
        goto LABEL_3;
      }
      v18 = netBufferList;
    }
    else
    {
      LODWORD(v15) = (_DWORD)v23;
      v18 = a2;
      v13 = v22;
    }
    v10 = IdpProcessInboundPacket(a1, (int)v15, (int)v13, v18->Link.Region, a3, (__int64)&v20);
    if ( v10 )
    {
      v8 = v20;
      goto LABEL_19;
    }
    if ( netBufferList )
    {
      FwpsFreeNetBufferList0(netBufferList);
      netBufferList = 0LL;
    }
    v8 = v20;
  }
  v10 = IdpApplyQosOnPktList(a2, v11, a3, v13, v8);
  if ( !v10 )
    IdpStatsUpdateTotalInboundAllowedPkts(v8);
LABEL_19:
  if ( netBufferList )
    FwpsFreeNetBufferList0(netBufferList);
  if ( v10 )
  {
    IdpStatsUpdateTotalInboundDiscardedPkts(v8);
    WfpReportError(v10, (int)"IdpInboundInternetTrafficCalloutClassifyV6");
  }
  return v10;
}
