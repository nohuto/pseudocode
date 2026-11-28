/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C0076B50
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     IppLbIndicatePackets @ 0x1C0087418 (IppLbIndicatePackets.c)
 *     Ipv4pReassembleDatagram @ 0x1C00D207C (Ipv4pReassembleDatagram.c)
 *     IppReassembledReceive @ 0x1C0193900 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C01A93E8 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C006EF80 (IppSendErrorListForDiscardReason.c)
 *     IppFreePacket @ 0x1C0077040 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C0077590 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C0077B10 (IppProcessDeliverList.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A4B0 (IppCreateClonePacketForRaw.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppValidateHeaderChain @ 0x1C00E47FC (IppValidateHeaderChain.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C01842D0 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C019784C (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02478E0 (IPSecIsInboundContextTunnel.c)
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
  _BYTE *v10; // rax
  int v11; // r12d
  _QWORD *v12; // rbx
  _QWORD **v13; // rcx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 ClonePacketForRaw; // rax
  __int64 v19; // rcx
  __int64 v20; // r15
  int v21; // edi
  _QWORD *v22; // rax
  __int64 v23; // rsi
  _QWORD *v24; // rax
  unsigned int i; // r8d
  __int64 v26; // rcx
  __int64 result; // rax
  __int64 *v28; // rbx
  __int64 v29; // rax
  __int64 *v30; // rdi
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 *v33; // rdi
  __int64 *v34; // rax
  _QWORD *v35; // rbx
  _QWORD *v36; // [rsp+38h] [rbp-69h] BYREF
  _QWORD *v37; // [rsp+40h] [rbp-61h]
  _QWORD *v38; // [rsp+48h] [rbp-59h] BYREF
  _QWORD **v39; // [rsp+50h] [rbp-51h]
  __int64 v40; // [rsp+58h] [rbp-49h] BYREF
  __int64 *v41; // [rsp+60h] [rbp-41h]
  __int64 v42; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v43; // [rsp+70h] [rbp-31h]
  __int64 v44; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v45[2]; // [rsp+80h] [rbp-21h] BYREF
  _WORD *v46; // [rsp+90h] [rbp-11h]
  __int64 v47; // [rsp+98h] [rbp-9h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A8h] [rbp+7h] BYREF

  v39 = &v38;
  v3 = *a2;
  v41 = &v40;
  v45[1] = v45;
  v37 = &v36;
  v38 = 0LL;
  v40 = 0LL;
  v45[0] = 0LL;
  v36 = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v38, (unsigned int)&v40, (__int64)v45, (__int64)&v36);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = v38;
  while ( v5 )
  {
    v6 = v5[1];
    if ( v6 && *(_DWORD *)(v6 + 140) == 261 )
    {
      v7 = *((int *)v5 + 11);
      if ( (_DWORD)v7 == 17
        && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
        && ((v8 = *(struct _NET_BUFFER **)(v6 + 8),
             DataBuffer = NdisGetDataBuffer(v8, 8u, 0LL, 1u, 0),
             (v46 = DataBuffer) == 0LL)
         || DataBuffer[1] == 0x9411)
        && (int)IppDecomposeUdpPacket(v8, Storage, (__int64)&v48, (__int64)&v44) >= 0
        && v46[1] == 0x9411
        && ((unsigned int)v44 < 4 || *(_DWORD *)v48) )
      {
        v10 = &IpUdpEspDemux;
      }
      else
      {
        v10 = (_BYTE *)(a1 + 8 * (v7 + 8 * v7 + 62));
      }
      if ( !v10[48] )
        v10 = 0LL;
      if ( v10 )
      {
        (*((void (__fastcall **)(_QWORD *))v10 + 1))(v5);
        continue;
      }
      IppValidateHeaderChain(a1, v5);
    }
    v5 = (_QWORD *)*v5;
  }
  v42 = 0LL;
  v43 = &v42;
  v11 = 0;
  while ( 1 )
  {
    v12 = v38;
    if ( !v38 )
      break;
    v13 = &v38;
    v38 = (_QWORD *)*v38;
    *v12 = 0LL;
    if ( v39 != v12 )
      v13 = v39;
    v39 = v13;
    v14 = v12[1];
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 140);
      if ( v15 != 261 && v15 != -1073741250 )
      {
        *(_DWORD *)(v14 + 140) = 0;
        goto LABEL_30;
      }
      *(_DWORD *)(v14 + 140) = 0;
      *((_BYTE *)v12 + 17) = 0;
      if ( (v12[22] & 4) != 0 )
      {
        *(_DWORD *)(v12[1] + 140LL) = -1073741250;
        *v41 = (__int64)v12;
        v41 = v12;
      }
      else
      {
        v16 = v12[26];
        v17 = *(_QWORD *)(v16 + 8);
        if ( *(_DWORD *)(v17 + 424) || *(_DWORD *)(v16 + 24) == 3 && *(_DWORD *)(v17 + 432) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v12, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v19 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v19 + 140) = -1073741250;
            v12[36] = ClonePacketForRaw;
          }
        }
        v20 = v12[1];
        v21 = *((_DWORD *)v12 + 11);
        v22 = (_QWORD *)WfpNblInfoGet(v20);
        if ( v22 )
        {
          if ( v22 != MmBadPointer )
          {
            v23 = v22[3];
            if ( v23 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v22[3])
                && (unsigned __int8)IPSecPacketIsContextRcvPass1(v20) )
              {
                *(_DWORD *)(v23 + 480) = v21;
                v21 = 258;
              }
            }
          }
        }
        if ( v21 != v11 )
        {
          if ( v42 )
            IppProcessDeliverList(a1, v11, (unsigned int)&v42, (unsigned int)&v40, (__int64)v45, (__int64)&v36);
          v11 = v21;
        }
        *((_DWORD *)v12 + 78) = *((_DWORD *)v12 + 12);
        *v43 = (__int64)v12;
        v43 = v12;
      }
    }
    else
    {
LABEL_30:
      *v37 = v12;
      v37 = v12;
    }
  }
  if ( v42 )
    IppProcessDeliverList(a1, v11, (unsigned int)&v42, (unsigned int)&v40, (__int64)v45, (__int64)&v36);
  if ( v40 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v40, 0, (__int64)v45, (__int64)&v36);
  v24 = v36;
  for ( i = 0; v24; ++i )
    v24 = (_QWORD *)*v24;
  LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = 3LL * (_QWORD)v24;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 20320) + (v26 << 6) + 24) += i;
  v28 = (__int64 *)v45[0];
  if ( v45[0] )
  {
    do
    {
      v29 = v28[1];
      v30 = (__int64 *)*v28;
      *v28 = 0LL;
      *(_DWORD *)(v29 + 140) = 0;
      IppSendErrorListForDiscardReason(0, (char *)a1, v28, *((_DWORD *)v28 + 74), *((_DWORD *)v28 + 75));
      v31 = v28[1];
      if ( v31 )
        *(_DWORD *)(v31 + 140) = 0;
      result = (__int64)v37;
      *v37 = v28;
      v37 = v28;
      v28 = v30;
    }
    while ( v30 );
  }
  v32 = v36;
  if ( v36 )
  {
    v47 = 0LL;
    v33 = &v47;
    do
    {
      v34 = (__int64 *)v32[1];
      v35 = (_QWORD *)*v32;
      if ( v34 )
      {
        *v33 = (__int64)v34;
        v33 = v34;
      }
      result = IppFreePacket(v32);
      v32 = v35;
    }
    while ( v35 );
    if ( v47 )
      return NetioDereferenceNetBufferListChain(v47, 0LL);
  }
  return result;
}
