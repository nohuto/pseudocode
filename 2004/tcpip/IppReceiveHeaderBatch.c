/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C0037EA0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0037310 (IppFlcReceivePacketsCore.c)
 *     IppLbIndicatePackets @ 0x1C00386D0 (IppLbIndicatePackets.c)
 *     IppReassembledReceive @ 0x1C01780A0 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018FA20 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C00389E0 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C0039800 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C003B6B0 (IppProcessDeliverList.c)
 *     IppSendErrorListForDiscardReason @ 0x1C00562F4 (IppSendErrorListForDiscardReason.c)
 *     IppCreateClonePacketForRaw @ 0x1C007AF18 (IppCreateClonePacketForRaw.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C0162CE0 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017DD30 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249290 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 (__fastcall **v8)(); // rax
  int v9; // edi
  _QWORD *v10; // rbx
  _QWORD **v11; // rcx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  int v17; // esi
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  unsigned int i; // r8d
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 *v23; // rbx
  _QWORD *v24; // rcx
  __int64 *v25; // rdi
  __int64 *v26; // rax
  _QWORD *v27; // rbx
  struct _NET_BUFFER *v28; // rsi
  _WORD *DataBuffer; // rax
  __int64 v30; // r13
  __int64 v31; // rax
  __int64 *v32; // rdi
  __int64 v33; // rax
  __int64 ClonePacketForRaw; // rax
  __int64 v35; // rcx
  int IsInboundContextTunnel; // eax
  _QWORD *v37; // [rsp+30h] [rbp-69h] BYREF
  _QWORD *v38; // [rsp+38h] [rbp-61h]
  __int64 v39; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v40; // [rsp+48h] [rbp-51h] BYREF
  _QWORD **v41; // [rsp+50h] [rbp-49h]
  __int64 v42; // [rsp+58h] [rbp-41h] BYREF
  __int64 *v43; // [rsp+60h] [rbp-39h]
  __int64 v44; // [rsp+68h] [rbp-31h] BYREF
  __int64 *v45; // [rsp+70h] [rbp-29h]
  _QWORD v46[2]; // [rsp+78h] [rbp-21h] BYREF
  _WORD *v47; // [rsp+88h] [rbp-11h]
  __int64 v48; // [rsp+90h] [rbp-9h] BYREF
  __int64 v49; // [rsp+98h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A0h] [rbp+7h] BYREF

  v40 = 0LL;
  v41 = &v40;
  v3 = *a2;
  v43 = &v42;
  v46[1] = v46;
  v38 = &v37;
  v42 = 0LL;
  v46[0] = 0LL;
  v37 = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v40, (unsigned int)&v42, (__int64)v46, (__int64)&v37);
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
       || (v28 = *(struct _NET_BUFFER **)(v6 + 8),
           v48 = 0LL,
           LODWORD(v39) = 0,
           DataBuffer = NdisGetDataBuffer(v28, 8u, 0LL, 1u, 0),
           (v47 = DataBuffer) != 0LL)
       && DataBuffer[1] != 0x9411
       || (int)IppDecomposeUdpPacket(v28, Storage, (__int64)&v48, (__int64)&v39) < 0
       || v47[1] != 0x9411
       || (unsigned int)v39 >= 4 && !*(_DWORD *)v48
        ? (v8 = (__int64 (__fastcall **)())(a1 + (v7 << 6) + 488))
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
    v11 = &v40;
    v40 = (_QWORD *)*v40;
    *v10 = 0LL;
    if ( v41 != v10 )
      v11 = v41;
    v41 = v11;
    v12 = v10[1];
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 140);
      if ( v13 != 261 && v13 != -1073741250 )
      {
        *(_DWORD *)(v12 + 140) = 0;
        goto LABEL_64;
      }
      *(_DWORD *)(v12 + 140) = 0;
      *((_BYTE *)v10 + 17) = 0;
      if ( (v10[22] & 4) != 0 )
      {
        *(_DWORD *)(v10[1] + 140LL) = -1073741250;
        *v43 = (__int64)v10;
        v43 = v10;
      }
      else
      {
        v14 = v10[26];
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_DWORD *)(v15 + 432) || *(_DWORD *)(v14 + 24) == 3 && *(_DWORD *)(v15 + 440) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v10, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v35 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v35 + 140) = -1073741250;
            v10[36] = ClonePacketForRaw;
          }
        }
        v16 = v10[1];
        v17 = *((_DWORD *)v10 + 11);
        v18 = (_QWORD *)WfpNblInfoGet(v16);
        if ( v18 )
        {
          if ( v18 != MmBadPointer )
          {
            v30 = v18[3];
            if ( v30 )
            {
              IsInboundContextTunnel = IPSecIsInboundContextTunnel(v18[3]);
              if ( IsInboundContextTunnel && (unsigned __int8)IPSecPacketIsContextRcvPass1(v16) )
              {
                *(_DWORD *)(v30 + 480) = v17;
                v17 = 258;
              }
            }
          }
        }
        if ( v17 != v9 )
        {
          if ( v44 )
            IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v42, (__int64)v46, (__int64)&v37);
          v9 = v17;
        }
        *((_DWORD *)v10 + 78) = *((_DWORD *)v10 + 12);
        *v45 = (__int64)v10;
        v45 = v10;
      }
    }
    else
    {
LABEL_64:
      *v38 = v10;
      v38 = v10;
    }
  }
  if ( v44 )
    IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v42, (__int64)v46, (__int64)&v37);
  if ( v42 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v42, 0, (__int64)v46, (__int64)&v37);
  v19 = v37;
  for ( i = 0; v19; ++i )
    v19 = (_QWORD *)*v19;
  LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = 3LL * (_QWORD)v19;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 18216) + (v21 << 6) + 24) += i;
  v23 = (__int64 *)v46[0];
  if ( v46[0] )
  {
    do
    {
      v31 = v23[1];
      v32 = (__int64 *)*v23;
      *v23 = 0LL;
      *(_DWORD *)(v31 + 140) = 0;
      IppSendErrorListForDiscardReason(0, a1, (_DWORD)v23, *((_DWORD *)v23 + 74), *((_DWORD *)v23 + 75));
      v33 = v23[1];
      if ( v33 )
        *(_DWORD *)(v33 + 140) = 0;
      result = (__int64)v38;
      *v38 = v23;
      v38 = v23;
      v23 = v32;
    }
    while ( v32 );
  }
  v24 = v37;
  if ( v37 )
  {
    v49 = 0LL;
    v25 = &v49;
    do
    {
      v26 = (__int64 *)v24[1];
      v27 = (_QWORD *)*v24;
      if ( v26 )
      {
        *v25 = (__int64)v26;
        v25 = v26;
      }
      result = IppFreePacket(v24);
      v24 = v27;
    }
    while ( v27 );
    if ( v49 )
      return NetioDereferenceNetBufferListChain(v49, 0LL);
  }
  return result;
}
