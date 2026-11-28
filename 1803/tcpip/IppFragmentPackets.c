/*
 * XREFs of IppFragmentPackets @ 0x1C0015650
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0014410 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppHandleNeighborSolicitation @ 0x1C0034850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0035D70 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0154E44 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0155450 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x1C0162138 (IppBatchDpcSendWorker.c)
 *     IppIpsSendNbl @ 0x1C0165EA8 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016831C (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C018382C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0183B30 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     IppLoopbackEnqueue @ 0x1C008D00C (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C008D820 (IppCreateLoopbackSplitList.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppDoesNeighborNeedResolution @ 0x1C0152FBC (IppDoesNeighborNeedResolution.c)
 *     IppFreePacketList @ 0x1C015D7F4 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C0169D0C (IppGroupFragments.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0226AD8 (IPSecIsInboundContextTunnel.c)
 */

char __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // r12
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  _DWORD *v11; // r8
  unsigned __int64 v12; // rcx
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // r9d
  unsigned int v18; // r10d
  __int64 v19; // r11
  __int64 *v20; // r8
  unsigned int LockArray_high; // eax
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rbx
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // r8
  __int64 LocalAddress; // rax
  __int64 v30; // rdx
  __int64 v31; // r15
  char v32; // di
  __int64 v33; // r12
  char v34; // al
  __int64 SecurityContext; // rax
  _QWORD *v37; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v38; // [rsp+68h] [rbp-11h]
  __int64 v39; // [rsp+70h] [rbp-9h] BYREF
  __int64 *v40; // [rsp+78h] [rbp-1h]
  __int64 v41; // [rsp+80h] [rbp+7h] BYREF
  __int64 *v42; // [rsp+88h] [rbp+Fh]
  _QWORD v43[8]; // [rsp+90h] [rbp+17h] BYREF
  __int16 v44; // [rsp+E0h] [rbp+67h]
  _QWORD *v45; // [rsp+E8h] [rbp+6Fh] BYREF

  v2 = a2;
  v4 = 0LL;
  v5 = (__int64)a2;
  LOWORD(v6) = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v42 = &v41;
  v38 = &v37;
  v7 = &v39;
  v40 = &v39;
  v44 = v6;
  v41 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  if ( !a2 )
    return (char)v7;
  do
  {
    v2 = (_QWORD *)*v2;
    v8 = *(_QWORD *)(v5 + 192);
    *(_QWORD *)v5 = 0LL;
    v45 = v2;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) != 0 && (*(_BYTE *)(v5 + 176) & 0x10) == 0 && (*(_BYTE *)(v5 + 177) & 0x20) == 0 )
    {
      LOBYTE(v7) = IppGroupFragments(a1, 0LL, v5, &v45);
      if ( (_BYTE)v7 )
        goto LABEL_38;
      v2 = v45;
    }
    v9 = *(_QWORD *)(*(_QWORD *)(v5 + 208) + 16LL);
    if ( (*(_BYTE *)(v5 + 176) & 0x10) != 0 )
    {
      v10 = *(_QWORD *)(v5 + 8);
      if ( (*(_DWORD *)(v10 + 136) & 0x400000) != 0 )
      {
        SecurityContext = IpSecGetSecurityContext(v10);
        if ( SecurityContext )
        {
          if ( (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
          {
            v13 = 1;
            v6 = (unsigned __int16)v6;
            goto LABEL_9;
          }
        }
      }
    }
    v11 = *(_DWORD **)(v5 + 208);
    v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v11[16] == 5 )
    {
      if ( (unsigned int)(v12 - v11[8]) <= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 444LL) )
        goto LABEL_7;
    }
    else if ( v11[16] == 6 )
    {
LABEL_7:
      v11[7] = v12;
LABEL_8:
      v2 = v45;
      v6 = (unsigned __int16)v6;
      *(_QWORD *)(v5 + 16) = (unsigned __int16)v6 + *(_QWORD *)(v5 + 208) + 208LL;
      v13 = 0;
LABEL_9:
      (*(void (__fastcall **)(__int64, __int64))(a1 + 208))(v5, v9);
      v14 = *(_QWORD *)(v5 + 8);
      if ( v14 && *(int *)(v14 + 140) >= 0 )
      {
        if ( !v13 )
          goto LABEL_12;
        if ( !(unsigned __int8)IppDoesNeighborNeedResolution(*(_QWORD *)(v5 + 208), *(_QWORD *)(v9 + 8))
          || (LOBYTE(v7) = IppResolveNeighbor(*(_QWORD *)(v5 + 208), v5, 0, 0), (_BYTE)v7) )
        {
          *(_QWORD *)(v5 + 16) = *(_QWORD *)(v5 + 208) + v6 + 208;
LABEL_12:
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 208) + 8LL) + 424LL) && (*(_BYTE *)(v5 + 176) & 0x10) != 0 )
          {
            v28 = *(unsigned int *)(v5 + 248);
            if ( (unsigned int)(v28 - 1) > 3 )
              v28 = 1LL;
            LocalAddress = IppCreateLocalAddress(a1, *(_QWORD *)(v5 + 240), v28);
            v31 = LocalAddress;
            if ( LocalAddress )
            {
              v32 = *(_BYTE *)(v5 + 176);
              v33 = *(_QWORD *)(v5 + 208);
              *(_QWORD *)(v5 + 208) = LocalAddress;
              *(_BYTE *)(v5 + 176) = v32 | 0x84;
              LOBYTE(v30) = 1;
              IppCreateLoopbackSplitList(v5, v30, a1, v43);
              if ( v43[0] )
              {
                *v40 = v43[0];
                v40 = (__int64 *)v43[1];
              }
              v34 = *(_BYTE *)(v5 + 176) & 0x7B;
              *(_QWORD *)(v5 + 208) = v33;
              *(_BYTE *)(v5 + 176) = v34 | v32 & 0x80;
              IppDereferenceLocalAddress(v31);
            }
          }
          v15 = *(_QWORD *)(v5 + 8);
          if ( !*(_DWORD *)(v15 + 208) )
          {
            v26 = *(_QWORD *)(v5 + 200);
            if ( v26 )
              *(_QWORD *)(v15 + 208) = *(unsigned int *)(v26 + 12);
          }
          if ( v9 != v4 )
          {
            if ( v4 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 112LL)
                                                                           + 24LL)
                                                               + 56LL))(
                *(_QWORD *)(v4 + 32),
                0LL,
                v37);
              IppFreePacketList(v37);
              v37 = 0LL;
              v38 = &v37;
            }
            v4 = v9;
          }
          v16 = *(_QWORD *)(v5 + 8);
          v17 = 0;
          v18 = 0;
          v19 = *(_QWORD *)(v16 + 160);
          v20 = *(__int64 **)(v16 + 8);
          if ( v19 )
          {
            v27 = *((_DWORD *)v20 + 21);
            v18 = (v27 + ((unsigned int)v19 & 0xFFFFF) - 1) / ((unsigned int)v19 & 0xFFFFF);
            v17 = v27 + v18 * (*((_DWORD *)v20 + 6) - v27);
          }
          else
          {
            for ( ; v20; v20 = (__int64 *)*v20 )
            {
              v17 += *((_DWORD *)v20 + 6);
              ++v18;
            }
          }
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v22 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 8LL * LockArray_high);
          *(_QWORD *)(v22 + 16) += v18;
          *(_QWORD *)(v22 + 24) += v17;
          v23 = (_QWORD *)(*(_QWORD *)(a1 + 18208) + 192LL * LockArray_high);
          v23[6] += v18;
          v23[7] += v17;
          if ( *(_DWORD *)(v5 + 248) == 3 )
          {
            v23[10] += v18;
            v23[11] += v17;
          }
          else if ( *(_DWORD *)(v5 + 248) == 4 )
          {
            v23[13] += v18;
          }
          LOBYTE(v7) = (_BYTE)v38;
          v2 = v45;
          *v38 = v5;
          v38 = (_QWORD *)v5;
        }
      }
      else
      {
        LOBYTE(v7) = (_BYTE)v42;
        *v42 = v5;
        v42 = (__int64 *)v5;
      }
      LOWORD(v6) = v44;
      goto LABEL_26;
    }
    LOBYTE(v7) = IppResolveNeighbor(*(_QWORD *)(v5 + 208), v5, 0, 0);
    if ( (_BYTE)v7 )
      goto LABEL_8;
LABEL_38:
    v2 = v45;
LABEL_26:
    v5 = (__int64)v2;
  }
  while ( v2 );
  if ( v37 )
  {
    LOBYTE(v7) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 112LL) + 24LL)
                                                           + 56LL))(
                   *(_QWORD *)(v4 + 32),
                   0LL);
    v24 = v37;
    if ( v37 )
    {
      do
      {
        v25 = (_QWORD *)*v24;
        LOBYTE(v7) = IppFreePacket();
        v24 = v25;
      }
      while ( v25 );
    }
  }
  if ( v41 )
    LOBYTE(v7) = IppCompleteAndFreePacketList(v41, 0LL);
  if ( v39 )
    LOBYTE(v7) = IppLoopbackEnqueue(&v39, a1, 0LL);
  return (char)v7;
}
