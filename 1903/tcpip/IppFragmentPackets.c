/*
 * XREFs of IppFragmentPackets @ 0x1C001FD90
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C000E6B8 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0012698 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C001F3B0 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0182B14 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01831D0 (IppInspectInjectForward.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0185720 (IppSetAllNeighborParametersHelper.c)
 *     IppBatchDpcSendWorker @ 0x1C018A7B0 (IppBatchDpcSendWorker.c)
 *     IppIpsSendNbl @ 0x1C018FCF8 (IppIpsSendNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0192CFC (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A787C (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7B98 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00027CC (IpSecGetSecurityContext.c)
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 *     IppDoesNeighborNeedResolution @ 0x1C003E6C0 (IppDoesNeighborNeedResolution.c)
 *     IppCompleteAndFreePacketList @ 0x1C006A8A8 (IppCompleteAndFreePacketList.c)
 *     IppCreateLoopbackSplitList @ 0x1C006A9FC (IppCreateLoopbackSplitList.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppFreePacketList @ 0x1C0188434 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C01943F8 (IppGroupFragments.c)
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
  _DWORD *v10; // r8
  unsigned __int64 v11; // rcx
  char v12; // r15
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // r11d
  __int64 v20; // r9
  __int64 *v21; // rax
  __int64 LockArray_high; // r9
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 v27; // rax
  int v28; // edi
  int v29; // r8d
  __int64 LocalAddress; // rax
  __int64 v31; // rdx
  __int64 v32; // r15
  char v33; // di
  __int64 v34; // r12
  char v35; // al
  __int64 SecurityContext; // rax
  _QWORD *v37; // [rsp+68h] [rbp-19h] BYREF
  __int64 *v38; // [rsp+70h] [rbp-11h]
  __int64 v39; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v40; // [rsp+80h] [rbp-1h]
  __int64 v41; // [rsp+88h] [rbp+7h] BYREF
  __int64 *v42; // [rsp+90h] [rbp+Fh]
  __int64 v43; // [rsp+98h] [rbp+17h] BYREF
  __int64 *v44; // [rsp+A0h] [rbp+1Fh]
  __int16 v45; // [rsp+E8h] [rbp+67h]
  _QWORD *v46; // [rsp+F0h] [rbp+6Fh]

  v2 = 0LL;
  v42 = 0LL;
  v3 = a2;
  v38 = 0LL;
  v40 = 0LL;
  v5 = a2;
  v41 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  LOWORD(v6) = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
  v42 = &v41;
  v38 = (__int64 *)&v37;
  result = &v39;
  v40 = &v39;
  v45 = v6;
  if ( !a2 )
    return result;
  do
  {
    v3 = (_QWORD *)*v3;
    v8 = v5[24];
    *v5 = 0LL;
    v46 = v3;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) == 0
      || (v5[22] & 0x10) != 0
      || (*((_BYTE *)v5 + 177) & 0x20) != 0
      || (result = (__int64 *)IppGroupFragments(a1), !(_BYTE)result) )
    {
      v9 = *(_QWORD *)(v5[26] + 16LL);
      if ( (v5[22] & 0x10) != 0 && (*(_DWORD *)(v5[1] + 136LL) & 0x400000) != 0 )
      {
        SecurityContext = IpSecGetSecurityContext();
        if ( SecurityContext )
        {
          if ( (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
          {
            v12 = 1;
            v6 = (unsigned __int16)v6;
            goto LABEL_9;
          }
        }
      }
      v10 = (_DWORD *)v5[26];
      v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v10[16] == 5 )
      {
        if ( (unsigned int)(v11 - v10[8]) <= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 444LL) )
          goto LABEL_7;
      }
      else if ( v10[16] == 6 )
      {
LABEL_7:
        v10[7] = v11;
LABEL_8:
        v6 = (unsigned __int16)v6;
        v5[2] = (unsigned __int16)v6 + v5[26] + 136LL;
        v12 = 0;
LABEL_9:
        (*(void (__fastcall **)(_QWORD *, __int64))(a1 + 192))(v5, v9);
        v13 = v5[1];
        if ( v13 && *(int *)(v13 + 140) >= 0 )
        {
          if ( v12 )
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
            v14 = *(_QWORD *)(v5[26] + 8LL);
            if ( *(_DWORD *)(v14 + 424) && (v5[22] & 0x10) != 0 )
            {
              v29 = *((_DWORD *)v5 + 62);
              if ( (unsigned int)(v29 - 1) > 3 )
                v29 = 1;
              LocalAddress = IppCreateLocalAddress(
                               a1,
                               v5[30],
                               v29,
                               v14,
                               17,
                               -1,
                               -1,
                               8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                               0LL,
                               0,
                               0);
              v32 = LocalAddress;
              if ( LocalAddress )
              {
                v33 = *((_BYTE *)v5 + 176);
                v34 = v5[26];
                v5[26] = LocalAddress;
                *((_BYTE *)v5 + 176) = v33 | 0x84;
                LOBYTE(v31) = 1;
                IppCreateLoopbackSplitList(v5, v31, a1, &v43);
                if ( v43 )
                {
                  *v40 = v43;
                  v40 = v44;
                }
                v35 = v5[22] & 0x7B;
                v5[26] = v34;
                *((_BYTE *)v5 + 176) = v35 | v33 & 0x80;
                IppDereferenceLocalAddress(v32);
              }
            }
            v15 = v5[1];
            if ( !*(_DWORD *)(v15 + 208) )
            {
              v27 = v5[25];
              if ( v27 )
                *(_QWORD *)(v15 + 208) = *(unsigned int *)(v27 + 12);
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
                  v37);
                IppFreePacketList(v37);
                v37 = 0LL;
                v38 = (__int64 *)&v37;
              }
              v2 = v9;
            }
            v16 = (_QWORD *)v5[1];
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = v16[20];
            v21 = (__int64 *)v16[1];
            if ( v20 )
            {
              if ( (((unsigned int)v20 >> 30) & 1) != 0 )
              {
                if ( (((unsigned int)v20 >> 30) & 1) == 1 )
                  v19 = 2;
              }
              else
              {
                v19 = 1;
              }
            }
            else
            {
              if ( !v16[40] )
              {
                for ( ; v21; v21 = (__int64 *)*v21 )
                {
                  v17 += *((_DWORD *)v21 + 6);
                  ++v18;
                }
                goto LABEL_22;
              }
              v19 = 3;
            }
            v28 = *((_DWORD *)v21 + 21);
            if ( !v20 )
              LODWORD(v20) = *((_DWORD *)v16 + 80);
            v18 = (v28 + ((unsigned int)v20 & 0xFFFFF) - 1) / ((unsigned int)v20 & 0xFFFFF);
            v17 = v28 + (*((_DWORD *)v21 + 6) - v28) * v18;
LABEL_22:
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            v23 = *(_QWORD **)(*(_QWORD *)(v9 + 96) + 8 * LockArray_high);
            *v23 += v18;
            v23[1] += v17;
            if ( v19 )
            {
              if ( v19 > 2 )
              {
                ++v23[4];
                v23[5] += v17;
              }
              else
              {
                ++v23[2];
                v23[3] += v17;
              }
            }
            v24 = (_QWORD *)(*(_QWORD *)(a1 + 18216) + 192 * LockArray_high);
            v24[6] += v18;
            v24[7] += v17;
            if ( *((_DWORD *)v5 + 62) == 3 )
            {
              v24[10] += v18;
              v24[11] += v17;
            }
            else if ( *((_DWORD *)v5 + 62) == 4 )
            {
              v24[13] += v18;
            }
            result = v38;
            v3 = v46;
            *v38 = (__int64)v5;
            v38 = v5;
          }
        }
        else
        {
          result = v42;
          *v42 = (__int64)v5;
          v42 = v5;
        }
        LOWORD(v6) = v45;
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
  if ( v37 )
  {
    result = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 112LL)
                                                                              + 24LL)
                                                                  + 56LL))(
                          *(_QWORD *)(v2 + 32),
                          0LL);
    v25 = v37;
    if ( v37 )
    {
      do
      {
        v26 = (_QWORD *)*v25;
        result = (__int64 *)IppFreePacket();
        v25 = v26;
      }
      while ( v26 );
    }
  }
  if ( v41 )
    result = (__int64 *)IppCompleteAndFreePacketList(v41, 0LL);
  if ( v39 )
    return (__int64 *)IppLoopbackEnqueue(&v39, a1, 0LL);
  return result;
}
