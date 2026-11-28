/*
 * XREFs of IppFragmentPackets @ 0x1C00755B0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0069290 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006AEA0 (IppHandleNeighborAdvertisement.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C00749A8 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0180FB0 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01815F0 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C018396C (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x1C0188FE0 (IppBatchDpcSendWorker.c)
 *     IppIpsSendNbl @ 0x1C018E4C8 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01916F4 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A5ED8 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppDoesNeighborNeedResolution @ 0x1C007435C (IppDoesNeighborNeedResolution.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     IppCompleteAndFreePacketList @ 0x1C009A530 (IppCompleteAndFreePacketList.c)
 *     IpSecGetSecurityContext @ 0x1C009AEB4 (IpSecGetSecurityContext.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppCreateLoopbackSplitList @ 0x1C00AFFF8 (IppCreateLoopbackSplitList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppFreePacketList @ 0x1C0186B74 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C0192D78 (IppGroupFragments.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02478E0 (IPSecIsInboundContextTunnel.c)
 */

char __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  _QWORD *v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 SecurityContext; // rax
  char v12; // r14
  _DWORD *v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r9
  int v17; // r8d
  __int64 LocalAddress; // rax
  __int64 v19; // rdx
  __int64 v20; // rsi
  char v21; // di
  __int64 v22; // r14
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned int v27; // r9d
  unsigned int v28; // r10d
  __int64 v29; // r11
  __int64 *v30; // r8
  int v31; // ecx
  unsigned int LockArray_high; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rcx
  _QWORD *v35; // rcx
  _QWORD *v36; // rbx
  _QWORD *v38; // [rsp+68h] [rbp-19h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-11h]
  __int64 v40; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v41; // [rsp+80h] [rbp-1h]
  __int64 v42; // [rsp+88h] [rbp+7h] BYREF
  __int64 *v43; // [rsp+90h] [rbp+Fh]
  _QWORD v44[8]; // [rsp+98h] [rbp+17h] BYREF
  __int16 v45; // [rsp+E8h] [rbp+67h]
  _QWORD *v46; // [rsp+F0h] [rbp+6Fh] BYREF

  v2 = 0LL;
  v3 = a2;
  v5 = (__int64)a2;
  LOWORD(v6) = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v43 = &v42;
  v39 = &v38;
  v7 = &v40;
  v41 = &v40;
  v45 = v6;
  v42 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( !a2 )
    return (char)v7;
  do
  {
    v3 = (_QWORD *)*v3;
    v8 = *(_QWORD *)(v5 + 192);
    *(_QWORD *)v5 = 0LL;
    v46 = v3;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) != 0 && (*(_BYTE *)(v5 + 176) & 0x10) == 0 && (*(_BYTE *)(v5 + 177) & 0x20) == 0 )
    {
      LOBYTE(v7) = IppGroupFragments(a1, 0LL, v5, &v46);
      if ( (_BYTE)v7 )
        goto LABEL_59;
      v3 = v46;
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
            v12 = 1;
            v6 = (unsigned __int16)v6;
            goto LABEL_16;
          }
        }
      }
    }
    v13 = *(_DWORD **)(v5 + 208);
    v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v13[16] == 5 )
    {
      if ( (unsigned int)(v14 - v13[8]) <= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 444LL) )
      {
LABEL_40:
        v13[7] = v14;
LABEL_15:
        v3 = v46;
        v6 = (unsigned __int16)v6;
        *(_QWORD *)(v5 + 16) = (unsigned __int16)v6 + *(_QWORD *)(v5 + 208) + 136LL;
        v12 = 0;
LABEL_16:
        (*(void (__fastcall **)(__int64, __int64))(a1 + 200))(v5, v9);
        v15 = *(_QWORD *)(v5 + 8);
        if ( v15 && *(int *)(v15 + 140) >= 0 )
        {
          if ( !v12 )
            goto LABEL_22;
          if ( !IppDoesNeighborNeedResolution(*(_DWORD **)(v5 + 208), *(_QWORD *)(v9 + 8))
            || (LOBYTE(v7) = IppResolveNeighbor(*(_QWORD *)(v5 + 208), v5, 0, 0), (_BYTE)v7) )
          {
            *(_QWORD *)(v5 + 16) = *(_QWORD *)(v5 + 208) + v6 + 136;
LABEL_22:
            v16 = *(_QWORD *)(*(_QWORD *)(v5 + 208) + 8LL);
            if ( *(_DWORD *)(v16 + 424) && (*(_BYTE *)(v5 + 176) & 0x10) != 0 )
            {
              v17 = *(_DWORD *)(v5 + 248);
              if ( (unsigned int)(v17 - 1) > 3 )
                v17 = 1;
              LocalAddress = IppCreateLocalAddress(
                               a1,
                               *(_QWORD *)(v5 + 240),
                               v17,
                               v16,
                               17,
                               -1,
                               -1,
                               8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                               0LL,
                               0,
                               0);
              v20 = LocalAddress;
              if ( LocalAddress )
              {
                v21 = *(_BYTE *)(v5 + 176);
                v22 = *(_QWORD *)(v5 + 208);
                *(_QWORD *)(v5 + 208) = LocalAddress;
                *(_BYTE *)(v5 + 176) = v21 | 0x84;
                LOBYTE(v19) = 1;
                IppCreateLoopbackSplitList(v5, v19, a1, v44);
                if ( v44[0] )
                {
                  *v41 = v44[0];
                  v41 = (__int64 *)v44[1];
                }
                v23 = *(_BYTE *)(v5 + 176) & 0x7B;
                *(_QWORD *)(v5 + 208) = v22;
                *(_BYTE *)(v5 + 176) = v23 | v21 & 0x80;
                IppDereferenceLocalAddress(v20);
              }
            }
            v24 = *(_QWORD *)(v5 + 8);
            if ( !*(_DWORD *)(v24 + 208) )
            {
              v25 = *(_QWORD *)(v5 + 200);
              if ( v25 )
                *(_QWORD *)(v24 + 208) = *(unsigned int *)(v25 + 12);
            }
            if ( v9 != v2 )
            {
              if ( v2 )
              {
                (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 112LL)
                                                                             + 24LL)
                                                                 + 56LL))(
                  *(_QWORD *)(v2 + 32),
                  0LL,
                  v38);
                IppFreePacketList(v38);
                v38 = 0LL;
                v39 = &v38;
              }
              v2 = v9;
            }
            v26 = *(_QWORD *)(v5 + 8);
            v27 = 0;
            v28 = 0;
            v29 = *(_QWORD *)(v26 + 160);
            v30 = *(__int64 **)(v26 + 8);
            if ( v29 )
            {
              v31 = *((_DWORD *)v30 + 21);
              v28 = (v31 + ((unsigned int)v29 & 0xFFFFF) - 1) / ((unsigned int)v29 & 0xFFFFF);
              v27 = v31 + v28 * (*((_DWORD *)v30 + 6) - v31);
            }
            else
            {
              for ( ; v30; v30 = (__int64 *)*v30 )
              {
                v27 += *((_DWORD *)v30 + 6);
                ++v28;
              }
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v33 = *(_QWORD *)(*(_QWORD *)(v9 + 96) + 8LL * LockArray_high);
            *(_QWORD *)(v33 + 16) += v28;
            *(_QWORD *)(v33 + 24) += v27;
            v34 = (_QWORD *)(*(_QWORD *)(a1 + 20320) + 192LL * LockArray_high);
            v34[6] += v28;
            v34[7] += v27;
            if ( *(_DWORD *)(v5 + 248) == 3 )
            {
              v34[10] += v28;
              v34[11] += v27;
            }
            else if ( *(_DWORD *)(v5 + 248) == 4 )
            {
              v34[13] += v28;
            }
            LOBYTE(v7) = (_BYTE)v39;
            v3 = v46;
            *v39 = v5;
            v39 = (_QWORD *)v5;
          }
        }
        else
        {
          LOBYTE(v7) = (_BYTE)v43;
          *v43 = v5;
          v43 = (__int64 *)v5;
        }
        LOWORD(v6) = v45;
        goto LABEL_49;
      }
    }
    else if ( v13[16] == 6 )
    {
      goto LABEL_40;
    }
    LOBYTE(v7) = IppResolveNeighbor(*(_QWORD *)(v5 + 208), v5, 0, 0);
    if ( (_BYTE)v7 )
      goto LABEL_15;
LABEL_59:
    v3 = v46;
LABEL_49:
    v5 = (__int64)v3;
  }
  while ( v3 );
  if ( v38 )
  {
    LOBYTE(v7) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 112LL) + 24LL)
                                                           + 56LL))(
                   *(_QWORD *)(v2 + 32),
                   0LL);
    v35 = v38;
    if ( v38 )
    {
      do
      {
        v36 = (_QWORD *)*v35;
        LOBYTE(v7) = IppFreePacket();
        v35 = v36;
      }
      while ( v36 );
    }
  }
  if ( v42 )
    LOBYTE(v7) = IppCompleteAndFreePacketList(v42, 0LL);
  if ( v40 )
    LOBYTE(v7) = IppLoopbackEnqueue(&v40, a1, 0LL);
  return (char)v7;
}
