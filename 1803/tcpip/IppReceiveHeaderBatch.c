/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C0017B20
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppLoopbackIndicatePackets @ 0x1C0076C28 (IppLoopbackIndicatePackets.c)
 *     IppReassembledReceive @ 0x1C016AB20 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0180598 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C018996C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0017FA0 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C00182E0 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C0054580 (IppProcessDeliverList.c)
 *     IppCreateClonePacketForRaw @ 0x1C0056960 (IppCreateClonePacketForRaw.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0071C28 (IppSendErrorListForDiscardReason.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C0158F78 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C01707E8 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0226AD8 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 (__fastcall **v8)(); // rax
  int v9; // r14d
  _QWORD *v10; // rbx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  int v16; // edi
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  unsigned int i; // r8d
  __int64 v20; // rcx
  __int64 result; // rax
  __int64 *v22; // rbx
  _QWORD *v23; // rcx
  __int64 *v24; // rdi
  __int64 *v25; // rax
  _QWORD *v26; // rbx
  __int64 v27; // r8
  __int64 v28; // r9
  struct _NET_BUFFER *v29; // rsi
  _WORD *DataBuffer; // rax
  __int64 v31; // r13
  __int64 ClonePacketForRaw; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 *v35; // rdi
  __int64 v36; // rax
  int IsInboundContextTunnel; // eax
  _QWORD *v38; // [rsp+38h] [rbp-69h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-61h]
  _QWORD *v40; // [rsp+48h] [rbp-59h] BYREF
  _QWORD **v41; // [rsp+50h] [rbp-51h]
  __int64 v42; // [rsp+58h] [rbp-49h] BYREF
  __int64 *v43; // [rsp+60h] [rbp-41h]
  __int64 v44; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v45; // [rsp+70h] [rbp-31h]
  __int64 v46; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v47[2]; // [rsp+80h] [rbp-21h] BYREF
  _WORD *v48; // [rsp+90h] [rbp-11h]
  __int64 v49; // [rsp+98h] [rbp-9h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A8h] [rbp+7h] BYREF

  v41 = &v40;
  v3 = *a2;
  v43 = &v42;
  v47[1] = v47;
  v39 = &v38;
  v40 = 0LL;
  v42 = 0LL;
  v47[0] = 0LL;
  v38 = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v40, (unsigned int)&v42, (__int64)v47, (__int64)&v38);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = v40;
  while ( v5 )
  {
    v6 = v5[1];
    if ( v6
      && *(_DWORD *)(v6 + 140) == 261
      && ((v7 = *((int *)v5 + 11), (_DWORD)v7 != 17)
       || *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) != 2
       || (v29 = *(struct _NET_BUFFER **)(v6 + 8),
           DataBuffer = NdisGetDataBuffer(v29, 8u, 0LL, 1u, 0),
           (v48 = DataBuffer) != 0LL)
       && DataBuffer[1] != 0x9411
       || (int)IppDecomposeUdpPacket(v29, Storage, (__int64)&v50, (__int64)&v46) < 0
       || v48[1] != 0x9411
       || (unsigned int)v46 >= 4 && !*(_DWORD *)v50
        ? (v8 = (__int64 (__fastcall **)())(a1 + (v7 << 6) + 504))
        : (v8 = IpUdpEspDemux),
          *((_BYTE *)v8 + 40)) )
    {
      ((void (__fastcall *)(_QWORD *))*v8)(v5);
    }
    else
    {
      v5 = (_QWORD *)*v5;
    }
  }
  v44 = 0LL;
  v45 = &v44;
  v9 = 0;
  while ( 1 )
  {
    v10 = v40;
    if ( !v40 )
      break;
    v40 = (_QWORD *)*v40;
    *v10 = 0LL;
    if ( v41 == v10 )
      v41 = &v40;
    v11 = v10[1];
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 140);
      if ( v12 != 261 && v12 != -1073741250 )
      {
        *(_DWORD *)(v11 + 140) = 0;
        goto LABEL_64;
      }
      *(_DWORD *)(v11 + 140) = 0;
      *((_BYTE *)v10 + 17) = 0;
      if ( (v10[22] & 4) != 0 )
      {
        *(_DWORD *)(v10[1] + 140LL) = -1073741250;
        *v43 = (__int64)v10;
        v43 = v10;
      }
      else
      {
        v13 = v10[26];
        v14 = *(_QWORD *)(v13 + 8);
        if ( *(_DWORD *)(v14 + 424) || *(_DWORD *)(v13 + 24) == 3 && *(_DWORD *)(v14 + 432) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v10, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v33 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v33 + 140) = -1073741250;
            v10[36] = ClonePacketForRaw;
          }
        }
        v15 = v10[1];
        v16 = *((_DWORD *)v10 + 11);
        v17 = (_QWORD *)WfpNblInfoGet(v15);
        if ( v17 )
        {
          if ( v17 != MmBadPointer )
          {
            v31 = v17[3];
            if ( v31 )
            {
              IsInboundContextTunnel = IPSecIsInboundContextTunnel(v17[3]);
              if ( IsInboundContextTunnel && (unsigned __int8)IPSecPacketIsContextRcvPass1(v15) )
              {
                *(_DWORD *)(v31 + 480) = v16;
                v16 = 258;
              }
            }
          }
        }
        if ( v16 != v9 )
        {
          if ( v44 )
            IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v42, (__int64)v47, (__int64)&v38);
          v9 = v16;
        }
        *((_DWORD *)v10 + 78) = *((_DWORD *)v10 + 12);
        *v45 = (__int64)v10;
        v45 = v10;
      }
    }
    else
    {
LABEL_64:
      *v39 = v10;
      v39 = v10;
    }
  }
  if ( v44 )
    IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v42, (__int64)v47, (__int64)&v38);
  if ( v42 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v42, 0, (__int64)v47, (__int64)&v38);
  v18 = v38;
  for ( i = 0; v18; ++i )
    v18 = (_QWORD *)*v18;
  LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = 3LL * (_QWORD)v18;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 18208) + (v20 << 6) + 24) += i;
  v22 = (__int64 *)v47[0];
  if ( v47[0] )
  {
    do
    {
      v34 = v22[1];
      v35 = (__int64 *)*v22;
      *v22 = 0LL;
      *(_DWORD *)(v34 + 140) = 0;
      IppSendErrorListForDiscardReason(0, a1, (_DWORD)v22, *((_DWORD *)v22 + 74), *((_DWORD *)v22 + 75));
      v36 = v22[1];
      if ( v36 )
        *(_DWORD *)(v36 + 140) = 0;
      result = (__int64)v39;
      *v39 = v22;
      v39 = v22;
      v22 = v35;
    }
    while ( v35 );
  }
  v23 = v38;
  if ( v38 )
  {
    v49 = 0LL;
    v24 = &v49;
    do
    {
      v25 = (__int64 *)v23[1];
      v26 = (_QWORD *)*v23;
      if ( v25 )
      {
        *v24 = (__int64)v25;
        v24 = v25;
      }
      result = IppFreePacket();
      v23 = v26;
    }
    while ( v26 );
    if ( v49 )
      return NetioDereferenceNetBufferListChain(v49, 0LL, v27, v28);
  }
  return result;
}
