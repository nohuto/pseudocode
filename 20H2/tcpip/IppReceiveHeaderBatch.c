/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C00442F0
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IppLbIndicatePackets @ 0x1C0044BB0 (IppLbIndicatePackets.c)
 *     IppReassembledReceive @ 0x1C0178E90 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01907A0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pReassembleDatagram @ 0x1C01913E8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019A4FC (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C0045CE0 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C0047B90 (IppProcessDeliverList.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0074F64 (IppSendErrorListForDiscardReason.c)
 *     IppCreateClonePacketForRaw @ 0x1C00835F8 (IppCreateClonePacketForRaw.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     IppValidateHeaderChain @ 0x1C00A787C (IppValidateHeaderChain.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C0163950 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017EB70 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024B290 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IppReceiveHeaderBatch(__int64 a1, _QWORD **a2)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  struct _NET_BUFFER *v8; // rsi
  _WORD *DataBuffer; // rax
  __int64 (__fastcall **v10)(); // rdx
  _BYTE *v11; // rax
  int v12; // r12d
  _QWORD *v13; // rbx
  _QWORD **v14; // rcx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v20; // rcx
  __int64 v21; // r15
  int v22; // edi
  _QWORD *v23; // rax
  __int64 v24; // rsi
  _QWORD *v25; // rax
  unsigned int i; // r8d
  __int64 v27; // rcx
  __int64 result; // rax
  __int64 *v29; // rbx
  __int64 v30; // rax
  __int64 *v31; // rdi
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 *v34; // rdi
  __int64 *v35; // rax
  _QWORD *v36; // rbx
  _QWORD *v37; // [rsp+38h] [rbp-69h] BYREF
  _QWORD *v38; // [rsp+40h] [rbp-61h]
  __int64 v39; // [rsp+48h] [rbp-59h] BYREF
  _QWORD *v40; // [rsp+50h] [rbp-51h] BYREF
  _QWORD **v41; // [rsp+58h] [rbp-49h]
  __int64 v42; // [rsp+60h] [rbp-41h] BYREF
  __int64 *v43; // [rsp+68h] [rbp-39h]
  __int64 v44; // [rsp+70h] [rbp-31h] BYREF
  __int64 *v45; // [rsp+78h] [rbp-29h]
  _QWORD v46[2]; // [rsp+80h] [rbp-21h] BYREF
  _WORD *v47; // [rsp+90h] [rbp-11h]
  __int64 v48; // [rsp+98h] [rbp-9h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A8h] [rbp+7h] BYREF

  v41 = &v40;
  v3 = *a2;
  v43 = &v42;
  v46[1] = v46;
  v38 = &v37;
  v40 = 0LL;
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
    if ( v6 && *(_DWORD *)(v6 + 140) == 261 )
    {
      v7 = *((int *)v5 + 11);
      if ( (_DWORD)v7 == 17
        && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
        && ((v8 = *(struct _NET_BUFFER **)(v6 + 8),
             v48 = 0LL,
             LODWORD(v39) = 0,
             DataBuffer = NdisGetDataBuffer(v8, 8u, 0LL, 1u, 0),
             (v47 = DataBuffer) == 0LL)
         || DataBuffer[1] == 0x9411)
        && (int)IppDecomposeUdpPacket(v8, Storage, (__int64)&v48, (__int64)&v39) >= 0
        && v47[1] == 0x9411
        && ((unsigned int)v39 < 4 || *(_DWORD *)v48) )
      {
        v10 = off_1C0200508;
        v11 = &unk_1C0200530;
      }
      else
      {
        v10 = (__int64 (__fastcall **)())(a1 + 504 + 72 * v7);
        v11 = (_BYTE *)(a1 + 544 + 72 * v7);
      }
      if ( *v11 )
      {
        ((void (__fastcall *)(_QWORD *))*v10)(v5);
        continue;
      }
      IppValidateHeaderChain(a1, v5);
    }
    v5 = (_QWORD *)*v5;
  }
  v44 = 0LL;
  v45 = &v44;
  v12 = 0;
  while ( 1 )
  {
    v13 = v40;
    if ( !v40 )
      break;
    v14 = &v40;
    v40 = (_QWORD *)*v40;
    *v13 = 0LL;
    if ( v41 != v13 )
      v14 = v41;
    v41 = v14;
    v15 = v13[1];
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 140);
      if ( v16 != 261 && v16 != -1073741250 )
      {
        *(_DWORD *)(v15 + 140) = 0;
        goto LABEL_28;
      }
      *(_DWORD *)(v15 + 140) = 0;
      *((_BYTE *)v13 + 17) = 0;
      if ( (v13[22] & 4) != 0 )
      {
        *(_DWORD *)(v13[1] + 140LL) = -1073741250;
        *v43 = (__int64)v13;
        v43 = v13;
      }
      else
      {
        v17 = v13[26];
        v18 = *(_QWORD *)(v17 + 8);
        if ( *(_DWORD *)(v18 + 432) || *(_DWORD *)(v17 + 24) == 3 && *(_DWORD *)(v18 + 440) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v13, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v20 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v20 + 140) = -1073741250;
            v13[36] = ClonePacketForRaw;
          }
        }
        v21 = v13[1];
        v22 = *((_DWORD *)v13 + 11);
        v23 = (_QWORD *)WfpNblInfoGet(v21);
        if ( v23 )
        {
          if ( v23 != MmBadPointer )
          {
            v24 = v23[3];
            if ( v24 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v23[3])
                && (unsigned __int8)IPSecPacketIsContextRcvPass1(v21) )
              {
                *(_DWORD *)(v24 + 480) = v22;
                v22 = 258;
              }
            }
          }
        }
        if ( v22 != v12 )
        {
          if ( v44 )
            IppProcessDeliverList(a1, v12, (unsigned int)&v44, (unsigned int)&v42, (__int64)v46, (__int64)&v37);
          v12 = v22;
        }
        *((_DWORD *)v13 + 78) = *((_DWORD *)v13 + 12);
        *v45 = (__int64)v13;
        v45 = v13;
      }
    }
    else
    {
LABEL_28:
      *v38 = v13;
      v38 = v13;
    }
  }
  if ( v44 )
    IppProcessDeliverList(a1, v12, (unsigned int)&v44, (unsigned int)&v42, (__int64)v46, (__int64)&v37);
  if ( v42 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v42, 0, (__int64)v46, (__int64)&v37);
  v25 = v37;
  for ( i = 0; v25; ++i )
    v25 = (_QWORD *)*v25;
  LODWORD(v25) = HIDWORD(KeGetPcr()[1].LockArray);
  v27 = 3LL * (_QWORD)v25;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 20320) + (v27 << 6) + 24) += i;
  v29 = (__int64 *)v46[0];
  if ( v46[0] )
  {
    do
    {
      v30 = v29[1];
      v31 = (__int64 *)*v29;
      *v29 = 0LL;
      *(_DWORD *)(v30 + 140) = 0;
      IppSendErrorListForDiscardReason(0, a1, (_DWORD)v29, *((_DWORD *)v29 + 74), *((_DWORD *)v29 + 75));
      v32 = v29[1];
      if ( v32 )
        *(_DWORD *)(v32 + 140) = 0;
      result = (__int64)v38;
      *v38 = v29;
      v38 = v29;
      v29 = v31;
    }
    while ( v31 );
  }
  v33 = v37;
  if ( v37 )
  {
    v49 = 0LL;
    v34 = &v49;
    do
    {
      v35 = (__int64 *)v33[1];
      v36 = (_QWORD *)*v33;
      if ( v35 )
      {
        *v34 = (__int64)v35;
        v34 = v35;
      }
      result = IppFreePacket(v33);
      v33 = v36;
    }
    while ( v36 );
    if ( v49 )
      return NetioDereferenceNetBufferListChain(v49, 0LL);
  }
  return result;
}
