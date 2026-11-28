/*
 * XREFs of IppFragmentPackets @ 0x1C002FDA0
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C001DE98 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0021E78 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C002F380 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0077020 (IppFlcReceivePacketsCore.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0182504 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0182BC0 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185110 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x1C018A1A0 (IppBatchDpcSendWorker.c)
 *     IppIpsSendNbl @ 0x1C018F6E8 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01926EC (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A4BB0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A727C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7598 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0011FAC (IpSecGetSecurityContext.c)
 *     IppFreePacket @ 0x1C0031610 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     IppDoesNeighborNeedResolution @ 0x1C0063410 (IppDoesNeighborNeedResolution.c)
 *     IppCompleteAndFreePacketList @ 0x1C006B738 (IppCompleteAndFreePacketList.c)
 *     IppCreateLoopbackSplitList @ 0x1C006B88C (IppCreateLoopbackSplitList.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppFreePacketList @ 0x1C0187E24 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C0193DE8 (IppGroupFragments.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
 */

__int64 *__fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // r12
  __int64 *result; // rax
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  _DWORD *v11; // r8
  unsigned __int64 v12; // rcx
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // r11d
  __int64 v21; // r9
  __int64 *v22; // rax
  __int64 LockArray_high; // r9
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  _QWORD *v27; // rbx
  __int64 v28; // rax
  int v29; // edi
  int v30; // r8d
  __int64 LocalAddress; // rax
  __int64 v32; // rdx
  __int64 v33; // r15
  char v34; // di
  __int64 v35; // r12
  char v36; // al
  __int64 SecurityContext; // rax
  _QWORD *v38; // [rsp+68h] [rbp-19h] BYREF
  __int64 *v39; // [rsp+70h] [rbp-11h]
  __int64 v40; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v41; // [rsp+80h] [rbp-1h]
  __int64 v42; // [rsp+88h] [rbp+7h] BYREF
  __int64 *v43; // [rsp+90h] [rbp+Fh]
  __int64 v44; // [rsp+98h] [rbp+17h] BYREF
  __int64 *v45; // [rsp+A0h] [rbp+1Fh]
  __int16 v46; // [rsp+E8h] [rbp+67h]
  _QWORD *v47; // [rsp+F0h] [rbp+6Fh]

  v2 = 0LL;
  v43 = 0LL;
  v3 = a2;
  v39 = 0LL;
  v41 = 0LL;
  v5 = a2;
  v42 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  LOWORD(v6) = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v43 = &v42;
  v39 = (__int64 *)&v38;
  result = &v40;
  v41 = &v40;
  v46 = v6;
  if ( !a2 )
    return result;
  do
  {
    v3 = (_QWORD *)*v3;
    v8 = v5[24];
    *v5 = 0LL;
    v47 = v3;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) == 0
      || (v5[22] & 0x10) != 0
      || (*((_BYTE *)v5 + 177) & 0x20) != 0
      || (result = (__int64 *)IppGroupFragments(a1), !(_BYTE)result) )
    {
      v9 = *(_QWORD *)(v5[26] + 16LL);
      if ( (v5[22] & 0x10) != 0 )
      {
        v10 = v5[1];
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
      v11 = (_DWORD *)v5[26];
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
        v6 = (unsigned __int16)v6;
        v5[2] = (unsigned __int16)v6 + v5[26] + 136LL;
        v13 = 0;
LABEL_9:
        (*(void (__fastcall **)(_QWORD *, __int64))(a1 + 192))(v5, v9);
        v14 = v5[1];
        if ( v14 && *(int *)(v14 + 140) >= 0 )
        {
          if ( v13 )
          {
            if ( !(unsigned __int8)IppDoesNeighborNeedResolution(v5[26], *(_QWORD *)(v9 + 8))
              || (result = (__int64 *)IppResolveNeighbor(v5[26], v5, 0LL, 0LL), (_BYTE)result) )
            {
              v5[2] = v5[26] + v6 + 136;
              goto LABEL_12;
            }
          }
          else
          {
LABEL_12:
            v15 = *(_QWORD *)(v5[26] + 8LL);
            if ( *(_DWORD *)(v15 + 424) && (v5[22] & 0x10) != 0 )
            {
              v30 = *((_DWORD *)v5 + 62);
              if ( (unsigned int)(v30 - 1) > 3 )
                v30 = 1;
              LocalAddress = IppCreateLocalAddress(
                               a1,
                               v5[30],
                               v30,
                               v15,
                               17,
                               -1,
                               -1,
                               8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                               0LL,
                               0,
                               0);
              v33 = LocalAddress;
              if ( LocalAddress )
              {
                v34 = *((_BYTE *)v5 + 176);
                v35 = v5[26];
                v5[26] = LocalAddress;
                *((_BYTE *)v5 + 176) = v34 | 0x84;
                LOBYTE(v32) = 1;
                IppCreateLoopbackSplitList(v5, v32, a1, &v44);
                if ( v44 )
                {
                  *v41 = v44;
                  v41 = v45;
                }
                v36 = v5[22] & 0x7B;
                v5[26] = v35;
                *((_BYTE *)v5 + 176) = v36 | v34 & 0x80;
                IppDereferenceLocalAddress(v33);
              }
            }
            v16 = v5[1];
            if ( !*(_DWORD *)(v16 + 208) )
            {
              v28 = v5[25];
              if ( v28 )
                *(_QWORD *)(v16 + 208) = *(unsigned int *)(v28 + 12);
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
                v39 = (__int64 *)&v38;
              }
              v2 = v9;
            }
            v17 = (_QWORD *)v5[1];
            v18 = 0;
            v19 = 0;
            v20 = 0;
            v21 = v17[20];
            v22 = (__int64 *)v17[1];
            if ( v21 )
            {
              if ( (((unsigned int)v21 >> 30) & 1) != 0 )
              {
                if ( (((unsigned int)v21 >> 30) & 1) == 1 )
                  v20 = 2;
              }
              else
              {
                v20 = 1;
              }
            }
            else
            {
              if ( !v17[40] )
              {
                for ( ; v22; v22 = (__int64 *)*v22 )
                {
                  v18 += *((_DWORD *)v22 + 6);
                  ++v19;
                }
                goto LABEL_22;
              }
              v20 = 3;
            }
            v29 = *((_DWORD *)v22 + 21);
            if ( !v21 )
              LODWORD(v21) = *((_DWORD *)v17 + 80);
            v19 = (v29 + ((unsigned int)v21 & 0xFFFFF) - 1) / ((unsigned int)v21 & 0xFFFFF);
            v18 = v29 + (*((_DWORD *)v22 + 6) - v29) * v19;
LABEL_22:
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v24 = *(_QWORD **)(*(_QWORD *)(v9 + 96) + 8 * LockArray_high);
            *v24 += v19;
            v24[1] += v18;
            if ( v20 )
            {
              if ( v20 > 2 )
              {
                ++v24[4];
                v24[5] += v18;
              }
              else
              {
                ++v24[2];
                v24[3] += v18;
              }
            }
            v25 = (_QWORD *)(*(_QWORD *)(a1 + 18216) + 192 * LockArray_high);
            v25[6] += v19;
            v25[7] += v18;
            if ( *((_DWORD *)v5 + 62) == 3 )
            {
              v25[10] += v19;
              v25[11] += v18;
            }
            else if ( *((_DWORD *)v5 + 62) == 4 )
            {
              v25[13] += v19;
            }
            result = v39;
            v3 = v47;
            *v39 = (__int64)v5;
            v39 = v5;
          }
        }
        else
        {
          result = v43;
          *v43 = (__int64)v5;
          v43 = v5;
        }
        LOWORD(v6) = v46;
        goto LABEL_28;
      }
      result = (__int64 *)IppResolveNeighbor(v5[26], v5, 0LL, 0LL);
      if ( (_BYTE)result )
        goto LABEL_8;
    }
LABEL_28:
    v5 = v3;
  }
  while ( v3 );
  if ( v38 )
  {
    result = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 112LL)
                                                                              + 24LL)
                                                                  + 56LL))(
                          *(_QWORD *)(v2 + 32),
                          0LL);
    v26 = v38;
    if ( v38 )
    {
      do
      {
        v27 = (_QWORD *)*v26;
        result = (__int64 *)IppFreePacket();
        v26 = v27;
      }
      while ( v27 );
    }
  }
  if ( v42 )
    result = (__int64 *)IppCompleteAndFreePacketList(v42, 0LL);
  if ( v40 )
    return (__int64 *)IppLoopbackEnqueue(&v40, a1, 0LL);
  return result;
}
