/*
 * XREFs of IppReceiveHeaderBatch @ 0x1C0021120
 * Callers:
 *     IppLbIndicatePackets @ 0x1C00333F0 (IppLbIndicatePackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     Ipv4pReassembleDatagram @ 0x1C00C822C (Ipv4pReassembleDatagram.c)
 *     IppReassembledReceive @ 0x1C0195020 (IppReassembledReceive.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A51C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC12C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     IppReceiveHeadersHelper @ 0x1C0021A20 (IppReceiveHeadersHelper.c)
 *     IppProcessDeliverList @ 0x1C007A370 (IppProcessDeliverList.c)
 *     IppCreateClonePacketForRaw @ 0x1C007A95C (IppCreateClonePacketForRaw.c)
 *     IppSendErrorListForDiscardReason @ 0x1C007BBC8 (IppSendErrorListForDiscardReason.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppDecomposeUdpPacket @ 0x1C01860D8 (IppDecomposeUdpPacket.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0199018 (IPSecPacketIsContextRcvPass1.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024BB80 (IPSecIsInboundContextTunnel.c)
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
  _QWORD **v11; // rcx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  int v17; // edi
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
  __int64 ClonePacketForRaw; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 *v33; // rdi
  __int64 v34; // rax
  __int64 v35; // r13
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  _QWORD *v40; // [rsp+38h] [rbp-69h] BYREF
  _QWORD *v41; // [rsp+40h] [rbp-61h]
  _QWORD *v42; // [rsp+48h] [rbp-59h] BYREF
  _QWORD **v43; // [rsp+50h] [rbp-51h]
  __int64 v44; // [rsp+58h] [rbp-49h] BYREF
  __int64 *v45; // [rsp+60h] [rbp-41h]
  __int64 v46; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v47; // [rsp+70h] [rbp-31h]
  __int64 v48; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v49[2]; // [rsp+80h] [rbp-21h] BYREF
  _WORD *v50; // [rsp+90h] [rbp-11h]
  __int64 v51; // [rsp+98h] [rbp-9h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-1h] BYREF
  _BYTE Storage[16]; // [rsp+A8h] [rbp+7h] BYREF

  v44 = 0LL;
  v45 = 0LL;
  v43 = &v42;
  v47 = &v46;
  v3 = *a2;
  v49[1] = v49;
  v41 = &v40;
  v42 = 0LL;
  v46 = 0LL;
  v49[0] = 0LL;
  v40 = 0LL;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      *v3 = 0LL;
      IppReceiveHeadersHelper((_DWORD)v3, a1, (unsigned int)&v42, (unsigned int)&v46, (__int64)v49, (__int64)&v40);
      v3 = v4;
    }
    while ( v4 );
  }
  v5 = v42;
  while ( v5 )
  {
    v6 = v5[1];
    if ( !v6 || *(_DWORD *)(v6 + 140) != 261 )
      goto LABEL_11;
    v7 = *((int *)v5 + 11);
    if ( (_DWORD)v7 == 17
      && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
      && ((v28 = *(struct _NET_BUFFER **)(v6 + 8),
           DataBuffer = NdisGetDataBuffer(v28, 8u, 0LL, 1u, 0),
           (v50 = DataBuffer) == 0LL)
       || DataBuffer[1] == 0x9411)
      && (int)IppDecomposeUdpPacket(v28, Storage, (__int64)&v52, (__int64)&v48) >= 0
      && v50[1] == 0x9411
      && ((unsigned int)v48 < 4 || *(_DWORD *)v52) )
    {
      v8 = IpUdpEspDemux;
    }
    else
    {
      v8 = (__int64 (__fastcall **)())(a1 + (v7 << 6) + 488);
    }
    if ( !*((_BYTE *)v8 + 40) )
      v8 = 0LL;
    if ( v8 )
      ((void (__fastcall *)(_QWORD *))*v8)(v5);
    else
LABEL_11:
      v5 = (_QWORD *)*v5;
  }
  v45 = &v44;
  v9 = 0;
  while ( 1 )
  {
    v10 = v42;
    if ( !v42 )
      break;
    v11 = &v42;
    v42 = (_QWORD *)*v42;
    *v10 = 0LL;
    if ( v43 != v10 )
      v11 = v43;
    v43 = v11;
    v12 = v10[1];
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 140);
      if ( v13 != 261 && v13 != -1073741250 )
      {
        *(_DWORD *)(v12 + 140) = 0;
        goto LABEL_61;
      }
      *(_DWORD *)(v12 + 140) = 0;
      *((_BYTE *)v10 + 17) = 0;
      if ( (v10[22] & 4) != 0 )
      {
        *(_DWORD *)(v10[1] + 140LL) = -1073741250;
        *v47 = (__int64)v10;
        v47 = v10;
      }
      else
      {
        v14 = v10[26];
        v15 = *(_QWORD *)(v14 + 8);
        if ( *(_DWORD *)(v15 + 424) || *(_DWORD *)(v14 + 24) == 3 && *(_DWORD *)(v15 + 432) )
        {
          ClonePacketForRaw = IppCreateClonePacketForRaw(v10, a1, 0LL);
          if ( ClonePacketForRaw )
          {
            v31 = *(_QWORD *)(ClonePacketForRaw + 8);
            *(_BYTE *)(ClonePacketForRaw + 176) |= 4u;
            *(_DWORD *)(v31 + 140) = -1073741250;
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
            v35 = v18[3];
            if ( v35 )
            {
              if ( (unsigned int)IPSecIsInboundContextTunnel(v18[3]) )
              {
                if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(v16, v36, v37, v38) )
                {
                  *(_DWORD *)(v35 + 480) = v17;
                  v17 = 258;
                }
              }
            }
          }
        }
        if ( v17 != v9 )
        {
          if ( v44 )
            IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v46, (__int64)v49, (__int64)&v40);
          v9 = v17;
        }
        *((_DWORD *)v10 + 78) = *((_DWORD *)v10 + 12);
        *v45 = (__int64)v10;
        v45 = v10;
      }
    }
    else
    {
LABEL_61:
      *v41 = v10;
      v41 = v10;
    }
  }
  if ( v44 )
    IppProcessDeliverList(a1, v9, (unsigned int)&v44, (unsigned int)&v46, (__int64)v49, (__int64)&v40);
  if ( v46 )
    IppProcessDeliverList(a1, 257, (unsigned int)&v46, 0, (__int64)v49, (__int64)&v40);
  v19 = v40;
  for ( i = 0; v19; ++i )
    v19 = (_QWORD *)*v19;
  LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
  v21 = 3LL * (_QWORD)v19;
  result = i;
  *(_QWORD *)(*(_QWORD *)(a1 + 18216) + (v21 << 6) + 24) += i;
  v23 = (__int64 *)v49[0];
  if ( v49[0] )
  {
    do
    {
      v32 = v23[1];
      v33 = (__int64 *)*v23;
      *v23 = 0LL;
      *(_DWORD *)(v32 + 140) = 0;
      IppSendErrorListForDiscardReason(0, a1, (_DWORD)v23, *((_DWORD *)v23 + 74), *((_DWORD *)v23 + 75));
      v34 = v23[1];
      if ( v34 )
        *(_DWORD *)(v34 + 140) = 0;
      result = (__int64)v41;
      *v41 = v23;
      v41 = v23;
      v23 = v33;
    }
    while ( v33 );
  }
  v24 = v40;
  if ( v40 )
  {
    v51 = 0LL;
    v25 = &v51;
    do
    {
      v26 = (__int64 *)v24[1];
      v27 = (_QWORD *)*v24;
      if ( v26 )
      {
        *v25 = (__int64)v26;
        v25 = v26;
      }
      result = IppFreePacket();
      v24 = v27;
    }
    while ( v27 );
    if ( v51 )
      return NetioDereferenceNetBufferListChain(v51, 0LL);
  }
  return result;
}
