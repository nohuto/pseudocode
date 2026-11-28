/*
 * XREFs of IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x1C02554A8
 * Callers:
 *     IdpCalloutClassifyV6 @ 0x1C02547A0 (IdpCalloutClassifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014BC84 (WfpReportAppErrorAsNtStatus.c)
 *     IdpGetIPAddrsFromInFixedValues @ 0x1C0255160 (IdpGetIPAddrsFromInFixedValues.c)
 *     IdpProcessOutboundPacket @ 0x1C0255974 (IdpProcessOutboundPacket.c)
 */

__int64 __fastcall IdpOutboundCorpnetTrafficCalloutClassifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  int v6; // edi
  __int64 v7; // rax
  NET_BUFFER_LIST *v8; // r10
  __int64 v9; // r11
  __int64 v10; // rax
  __int128 *v11; // rbx
  __int128 *v12; // rdi
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int128 *v16; // [rsp+30h] [rbp-40h] BYREF
  __int128 *v17; // [rsp+38h] [rbp-38h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+48h] [rbp-28h] BYREF
  __int128 v20; // [rsp+58h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a3 + 56);
  v4 = 0LL;
  netBufferList = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v3 + 72) + 60LL);
  if ( (v6 & 0x10) == 0 )
  {
    IdpGetIPAddrsFromInFixedValues(a1, 0, &v16, &v17);
    if ( (v6 & 0x20) != 0 )
      return v4;
    v10 = *(_QWORD *)(v9 + 8);
    if ( *(_DWORD *)(v10 + 144) == 3 && (*(_DWORD *)(v10 + 152) & 0x40) != 0 )
    {
      v11 = &v19;
      v12 = &v20;
      v19 = *v16;
      v20 = *v17;
      v13 = FwpsReassembleForwardFragmentGroup0(0x17u, v8, 0LL, 0, 0, &netBufferList);
      if ( v13 )
      {
        v7 = WfpReportSysErrorAsNtStatus(v14, (int)"FwpsReassembleForwardFragmentGroup0", v13);
        goto LABEL_11;
      }
      v8 = netBufferList;
    }
    else
    {
      v11 = v16;
      v12 = v17;
    }
    v7 = IdpProcessOutboundPacket(v11, v12, v8->Link.Region, a3);
    goto LABEL_11;
  }
  v7 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpOutboundCorpnetTrafficCalloutClassifyV6", -1070170112);
LABEL_11:
  v4 = v7;
  if ( netBufferList )
    FwpsFreeNetBufferList0(netBufferList);
  if ( v4 )
    WfpReportError(v4, (int)"IdpOutboundCorpnetTrafficCalloutClassifyV6");
  return v4;
}
