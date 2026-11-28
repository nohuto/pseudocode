/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C009021C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C008F0F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppGetAncillaryDataLength @ 0x1C0045600 (IppGetAncillaryDataLength.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     IppInternalQueryAncillaryData @ 0x1C0074248 (IppInternalQueryAncillaryData.c)
 *     IppNetAllocate @ 0x1C008DAEC (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C0090434 (IppRouteToDestinationInternal.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IpNlpReverseRoutingHeader @ 0x1C0156680 (IpNlpReverseRoutingHeader.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 */

void __fastcall Ipv4pHandleEchoRequest(unsigned __int8 *a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  char *v6; // r12
  int v7; // r15d
  struct _NET_BUFFER *v8; // rcx
  _QWORD *v9; // r10
  int *v10; // rax
  int v11; // ecx
  __int64 v12; // r14
  int v13; // r9d
  int v14; // eax
  _DWORD *NextHopFromPath; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  struct _NET_BUFFER *v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  bool v21; // zf
  size_t v22; // rbx
  char *PoolWithTag; // rax
  int v24; // eax
  struct _NET_BUFFER *v25; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+58h] [rbp-A8h] BYREF
  char *v27; // [rsp+60h] [rbp-A0h]
  char v28[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29[36]; // [rsp+70h] [rbp-90h] BYREF
  SIZE_T NumberOfBytes; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v32; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD *v33; // [rsp+1B8h] [rbp+B8h] BYREF

  memset(v29, 0, 0xE0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  v6 = 0LL;
  v7 = 0;
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v9 = *(_QWORD **)(v5 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v10 = *(int **)(a2 + 192);
  v33 = v9;
  v25 = v8;
  if ( v10 )
    v7 = *v10;
  v11 = *(_DWORD *)(v5 + 24);
  v12 = *(_QWORD *)(a2 + 256);
  if ( (unsigned int)(v11 - 3) <= 1 )
  {
    LogEtwIcmpDrop((unsigned int)&Ipv4Global, 1, *a1, a1[1], 10, -1073741305, v7, v12, **(_QWORD **)(v5 + 16));
    return;
  }
  if ( *(_BYTE *)(a2 + 304) )
  {
    IppGetAncillaryDataLength((__int64)&Ipv4Global, IcmpEchoRequestSessionState, a2, (unsigned int *)&NumberOfBytes);
    v22 = (unsigned int)NumberOfBytes;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x676E7049u);
    v6 = PoolWithTag;
    if ( !PoolWithTag )
    {
      LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 0, -1073741670, v7, **(_QWORD **)(v5 + 16), v12);
      return;
    }
    memset(PoolWithTag, 0, v22);
    v32 = v22;
    v24 = IppInternalQueryAncillaryData((__int64)&Ipv4Global, a2, IcmpEchoRequestSessionState, &v32, (__int64)v6);
    if ( v24 < 0 )
    {
      LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 16, v24, v7, **(_QWORD **)(v5 + 16), v12);
      goto LABEL_17;
    }
    v26 = 0;
    v27 = v6 + 16;
    IpNlpReverseRoutingHeader(&v26);
    v9 = v33;
    v29[10] = (__int64)v6;
    LODWORD(v29[9]) = v22;
    v11 = *(_DWORD *)(v5 + 24);
  }
  v13 = v5;
  if ( v11 != 1 )
    v13 = 0;
  v14 = IppRouteToDestinationInternal(*v9, v12, (_DWORD)v9, v13, (__int64)&v33);
  if ( v14 >= 0 )
  {
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)v33);
    v16 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v17 = *NextHopFromPath;
      if ( v17 == 1634496585 )
      {
        if ( v16[6] == 4 )
        {
          LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 10, -1073741305, v7, **(_QWORD **)(v5 + 16), v12);
          if ( *v16 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v16);
          }
          else if ( *v16 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v16);
          }
          goto LABEL_14;
        }
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( v17 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v16);
      }
    }
    v18 = v25;
    NetioAdvanceNetBuffer(v25, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    v19 = IppNetAllocate(v29, (PVOID *)&v25, 0x2Cu, v18->DataLength);
    if ( v19 < 0 )
    {
      LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 0, v19, v7, **(_QWORD **)(v5 + 16), v12);
    }
    else
    {
      RtlCopyMdlToBuffer(v18->MdlChain, v18->DataOffset, v25, v18->DataLength, v28);
      v29[16] = *v33;
      LODWORD(v29[19]) = scopeid_unspecified;
      v29[20] = v12;
      LOBYTE(v29[27]) = 0;
      HIDWORD(v29[27]) = *((_DWORD *)a1 + 1);
      IppSendControl(0, (__int64)&Ipv4Global, v29);
    }
LABEL_14:
    v20 = (__int64)v33;
    v21 = *((_DWORD *)v33 + 34) == 0;
    *((_DWORD *)v33 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v21 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 136), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v33);
      FsbFree(v33);
    }
    goto LABEL_17;
  }
  LogEtwIcmpDrop((unsigned int)&Ipv4Global, 0, 0, 0, 13, v14, v7, **(_QWORD **)(v5 + 16), v12);
LABEL_17:
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
}
