/*
 * XREFs of WfpAleSetOrClearPeerTokenInformation @ 0x1C016A140
 * Callers:
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C0152858 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01990E8 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0244D0C (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0245494 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpSizeTMultiply @ 0x1C00A5424 (WfpSizeTMultiply.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016A550 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C016B95C (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAleSetOrClearPeerTokenInformation(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v14; // rbp
  SIZE_T NumberOfBytes[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  if ( !a2 )
    goto LABEL_9;
  v8 = WfpPoolAllocNonPaged(0x10uLL, 0x54506C41u, &v16);
  v3 = v16;
  v5 = v8;
  if ( !v8 )
  {
    *v16 = a2;
    v5 = WfpSizeTMultiply(a2, 0x20uLL, NumberOfBytes);
    if ( !v5 )
    {
      v9 = (__int64 *)(v3 + 2);
      v5 = WfpPoolAllocNonPaged(NumberOfBytes[0], 0x54506C41u, (_QWORD *)v3 + 1);
      if ( !v5 )
      {
        v10 = 0LL;
        if ( a2 )
        {
          v11 = 0LL;
          while ( 1 )
          {
            v12 = *v9;
            *(_OWORD *)(v11 + v12) = *(_OWORD *)a3;
            *(_QWORD *)(v11 + v12 + 16) = *(_QWORD *)(a3 + 16);
            v5 = WfpAleAcquireTokenInformation(*v9 + 32LL * (unsigned int)v10 + 16, *v9 + 32LL * (unsigned int)v10 + 24);
            if ( v5 )
              break;
            v10 = (unsigned int)(v10 + 1);
            a3 += 24LL;
            v11 += 32LL;
            if ( (unsigned int)v10 >= a2 )
              goto LABEL_9;
          }
          if ( (_DWORD)v10 )
          {
            v14 = 0LL;
            do
            {
              WfpAleDecrementWaitRef(*(_QWORD *)(*v9 + v14 + 24) + 16LL);
              v14 += 32LL;
              --v10;
            }
            while ( v10 );
          }
          goto LABEL_16;
        }
LABEL_9:
        if ( *(_QWORD *)(a1 + 216) )
          WfpAlepFreePeerTokenInformation(a1 + 216);
        *(_QWORD *)(a1 + 216) = v3;
        return v5;
      }
    }
  }
LABEL_16:
  if ( v3 )
  {
    if ( *((_QWORD *)v3 + 1) )
      WfpPoolFree((void **)v3 + 1);
    WfpPoolFree((void **)&v16);
  }
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleSetOrClearPeerTokenInformation");
  return v5;
}
