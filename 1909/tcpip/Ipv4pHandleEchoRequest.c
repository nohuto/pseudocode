/*
 * XREFs of Ipv4pHandleEchoRequest @ 0x1C00BE538
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00BE250 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppInternalQueryAncillaryData @ 0x1C005F788 (IppInternalQueryAncillaryData.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     LogEtwIcmpDrop @ 0x1C0066D10 (LogEtwIcmpDrop.c)
 *     IppGetAncillaryDataLength @ 0x1C006F698 (IppGetAncillaryDataLength.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C007D510 (IppSendControl.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IpNlpReverseRoutingHeader @ 0x1C018357C (IpNlpReverseRoutingHeader.c)
 */

void __fastcall Ipv4pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r15
  int v6; // edx
  struct _NET_BUFFER *v7; // r14
  _DWORD *v8; // rdi
  int *v9; // rax
  int v10; // ecx
  __int128 *v11; // r13
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rax
  int v18; // eax
  int Path; // ecx
  __int64 v20; // rdi
  KIRQL v21; // al
  unsigned int LockArray_high; // esi
  __int64 v23; // rbx
  __int64 v24; // rbx
  int v25; // ecx
  unsigned int v26; // ecx
  ULONG DataLength; // ebx
  __int64 v28; // rax
  PVOID DataBuffer; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  size_t v32; // rsi
  PVOID PoolWithTag; // rax
  int v34; // eax
  int v35; // [rsp+28h] [rbp-D8h]
  __int64 *v36; // [rsp+50h] [rbp-B0h] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h]
  unsigned int NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int NumberOfBytes_4; // [rsp+64h] [rbp-9Ch] BYREF
  _DWORD v40[2]; // [rsp+68h] [rbp-98h] BYREF
  char *v41; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v44[36]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 NewIrql; // [rsp+1E0h] [rbp+E0h]
  KIRQL NewIrqla; // [rsp+1E0h] [rbp+E0h]
  int v49; // [rsp+1E8h] [rbp+E8h]

  memset(v44, 0, 0xE0uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  LOBYTE(v6) = 0;
  P = 0LL;
  LOBYTE(v49) = 0;
  v7 = *(struct _NET_BUFFER **)(v4 + 8);
  v8 = *(_DWORD **)(v5 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v9 = *(int **)(a2 + 192);
  if ( v9 )
  {
    v6 = *v9;
    v49 = *v9;
  }
  v10 = *(_DWORD *)(v5 + 24);
  v11 = *(__int128 **)(a2 + 256);
  if ( (unsigned int)(v10 - 3) <= 1 )
  {
    LogEtwIcmpDrop((__int64)Ipv4Global, 1, *(_BYTE *)a1, *(_BYTE *)(a1 + 1), 10, 7, v6, v11, **(__int128 ***)(v5 + 16));
    return;
  }
  if ( !*(_BYTE *)(a2 + 304) )
    goto LABEL_5;
  v40[1] = 0;
  IppGetAncillaryDataLength((__int64)Ipv4Global, IcmpEchoRequestSessionState, a2, 0, &NumberOfBytes);
  v32 = NumberOfBytes;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x676E7049u);
  P = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v32);
    NumberOfBytes_4 = v32;
    v34 = IppInternalQueryAncillaryData(
            (__int64)Ipv4Global,
            a2,
            IcmpEchoRequestSessionState,
            &NumberOfBytes_4,
            (__int64)P);
    if ( v34 < 0 )
    {
      LogEtwIcmpDrop((__int64)Ipv4Global, 0, 0, 0, 16, v34, v49, **(__int128 ***)(v5 + 16), v11);
      goto LABEL_45;
    }
    v40[0] = 0;
    v41 = (char *)P + 16;
    IpNlpReverseRoutingHeader(v40);
    v44[10] = (__int64)P;
    LODWORD(v44[9]) = v32;
    v10 = *(_DWORD *)(v5 + 24);
LABEL_5:
    NewIrql = *(_QWORD *)v8;
    v12 = v5;
    if ( v10 != 1 )
      v12 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)(*(_QWORD *)v8 + 40LL) + 152LL))(v11);
    v14 = v13 & 0xF;
    if ( (unsigned int)v14 <= 1 )
    {
      v15 = v8 + 2;
    }
    else if ( (unsigned int)v14 < 0xE )
    {
      _mm_lfence();
      v15 = &v8[v14 + 192];
    }
    else
    {
      v15 = *(_DWORD **)v8;
    }
    v16 = (v13 << 28) | *v15 & 0xFFFFFFF;
    if ( (*(unsigned int (__fastcall **)(__int128 *))(*(_QWORD *)(NewIrql + 40) + 160LL))(v11)
      && (!v12 || *(_DWORD *)(v12 + 24) == 1 && v8 == *(_DWORD **)(v12 + 8)) )
    {
      v17 = v16 >> 28;
      if ( (unsigned int)v17 <= 1 )
      {
        v18 = v8[2];
      }
      else if ( (unsigned int)v17 < 0xE )
      {
        v18 = v8[v17 + 192] & 0xFFFFFFF;
      }
      else
      {
        v18 = **(_DWORD **)v8;
      }
      if ( (v16 & 0xFFFFFFF) == 0 )
      {
        v16 ^= (v16 ^ v18) & 0xFFFFFFF;
LABEL_19:
        if ( v12 )
          v8 = *(_DWORD **)(v12 + 8);
        Path = IppFindOrCreatePath(NewIrql, v11, v16, (__int64)v8, v12, (__int64 *)&v36);
        if ( Path == -1073741275 )
          Path = -1073741252;
        if ( Path >= 0 )
        {
          v20 = **(_QWORD **)(*v36 + 8) + 768LL;
          v21 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          NewIrqla = v21;
          v23 = ((LockArray_high & *(_DWORD *)(v20 + 8)) + 1LL) << 6;
          memset(&LockHandle, 0, sizeof(LockHandle));
          _InterlockedIncrement((volatile signed __int32 *)(v23 + v20));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v20) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v23 + v20));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v23 + v20));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v24 = v36[21];
          if ( v24 )
          {
            if ( *(_DWORD *)v24 == 1634496585 )
            {
              CarAcquireCacheAwareReference(*(_QWORD *)(v24 + 32), 1);
            }
            else if ( *(_DWORD *)v24 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v24 + 4));
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v20 + 8)) + 1LL) << 6) + v20));
          KeLowerIrql(NewIrqla);
          if ( v24 )
          {
            if ( *(_DWORD *)v24 == 1634496585 )
            {
              if ( *(_DWORD *)(v24 + 24) == 4 )
              {
                LogEtwIcmpDrop((__int64)Ipv4Global, 0, 0, 0, 10, 7, v49, **(__int128 ***)(v5 + 16), v11);
                if ( *(_DWORD *)v24 == 1634496585 )
                {
                  IppDereferenceLocalAddress(v24);
                }
                else if ( *(_DWORD *)v24 == 1701736521 )
                {
                  IppDereferenceNeighbor(v24);
                }
                goto LABEL_42;
              }
              IppDereferenceLocalAddress(v24);
            }
            else if ( *(_DWORD *)v24 == 1701736521 )
            {
              v25 = *(_DWORD *)(v24 + 4);
              if ( v25 == 2 )
              {
                v25 = 2;
                if ( (*(_BYTE *)(v24 + 69) & 9) == 8 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 8) + 308LL));
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 336LL) + 56LL));
                  v25 = *(_DWORD *)(v24 + 4);
                }
              }
              if ( v25 <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor(v24);
            }
          }
          v26 = v7->CurrentMdlOffset + 8;
          if ( v26 >= *(_DWORD *)(v7->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v7, 8u, 0, 0LL);
          }
          else
          {
            v7->DataOffset += 8;
            v7->DataLength -= 8;
            v7->CurrentMdlOffset = v26;
          }
          LOBYTE(v35) = 0;
          *(_DWORD *)(a2 + 48) += 8;
          DataLength = v7->DataLength;
          v28 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                  NetioCompleteNetBufferAndNetBufferListChain,
                  0LL,
                  0LL,
                  0LL,
                  0,
                  v35);
          v44[0] = v28;
          if ( v28 )
          {
            if ( (int)NetioRetreatNetBufferList(v28, DataLength, 44LL) >= 0 )
            {
              DataBuffer = NdisGetDataBuffer(*(PNET_BUFFER *)(v44[0] + 8), DataLength, 0LL, 1u, 0);
              RtlCopyMdlToBuffer(v7->MdlChain, v7->DataOffset, DataBuffer, v7->DataLength, v43);
              v30 = *v36;
              LODWORD(v44[19]) = scopeid_unspecified;
              v44[16] = v30;
              v44[20] = (__int64)v11;
              LOBYTE(v44[27]) = 0;
              HIDWORD(v44[27]) = *(_DWORD *)(a1 + 4);
              IppSendControl(0, (__int64)Ipv4Global, v44);
LABEL_42:
              v31 = (__int64)v36;
              *((_DWORD *)v36 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
              if ( !*(_DWORD *)(v31 + 80) )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 80), 0xFFFFFFFF) == 1 )
              {
                IppCleanupPathForReuse(v36);
                FsbFree(v36);
              }
              goto LABEL_45;
            }
            NetioDereferenceNetBufferList(v44[0], 0LL);
            v44[0] = 0LL;
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
            McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
          LogEtwIcmpDrop((__int64)Ipv4Global, 0, 0, 0, 0, 154, v49, **(__int128 ***)(v5 + 16), v11);
          goto LABEL_42;
        }
        goto LABEL_78;
      }
      if ( (v16 & 0xFFFFFFF) == v18 )
        goto LABEL_19;
    }
    LOBYTE(Path) = 7;
LABEL_78:
    LogEtwIcmpDrop((__int64)Ipv4Global, 0, 0, 0, 13, Path, v49, **(__int128 ***)(v5 + 16), v11);
LABEL_45:
    if ( P )
      ExFreePoolWithTag(P, 0);
    return;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  LogEtwIcmpDrop((__int64)Ipv4Global, 0, 0, 0, 0, 154, v49, **(__int128 ***)(v5 + 16), v11);
}
