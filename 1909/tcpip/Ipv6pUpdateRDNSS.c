/*
 * XREFs of Ipv6pUpdateRDNSS @ 0x1C01A9100
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001E8D8 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     Ipv6AddressType @ 0x1C005C2F0 (Ipv6AddressType.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     Ipv6pCreateRDNSSEntry @ 0x1C01A6E04 (Ipv6pCreateRDNSSEntry.c)
 *     Ipv6pFindLeastLifetimeRDNSSEntryUnderLock @ 0x1C01A7104 (Ipv6pFindLeastLifetimeRDNSSEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A79B0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A8044 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01A89C4 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pUpdateRDNSS(__int64 a1, struct _NET_BUFFER *a2, __int64 a3, int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // edx
  unsigned __int32 v12; // edx
  int v13; // ecx
  __int64 v14; // rsi
  __int64 *v15; // r14
  struct _NET_BUFFER *v16; // rbx
  __int16 *v17; // rdi
  unsigned int v18; // edi
  __int64 RDNSSEntry; // rbx
  unsigned __int8 v20; // dl
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 *LeastLifetimeRDNSSEntryUnderLock; // rax
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int128 v29; // xmm0
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int8 v32; // [rsp+40h] [rbp-61h]
  unsigned __int16 v33; // [rsp+42h] [rbp-5Fh]
  unsigned __int16 v34; // [rsp+44h] [rbp-5Dh]
  __int16 *v35; // [rsp+48h] [rbp-59h]
  int v37; // [rsp+58h] [rbp-49h]
  __int64 v38; // [rsp+60h] [rbp-41h]
  __int64 Storage; // [rsp+78h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-21h] BYREF
  _QWORD v42[2]; // [rsp+98h] [rbp-9h] BYREF

  Storage = 0LL;
  v33 = 0;
  v38 = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
  v10 = -1;
  v11 = DataBuffer[1];
  v37 = (*((unsigned __int8 *)DataBuffer + 1) - 1) / 2;
  if ( v11 != -1 )
  {
    v12 = _byteswap_ulong(v11);
    v13 = 2 * v12;
    if ( (2 * v12) >> 1 != v12 )
      v13 = -1;
    v10 = v13;
  }
  if ( !*(_QWORD *)(a1 + 1016) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, 16 * (unsigned __int16)v37);
    Ipv6pTraceRaDnsEvent(12LL, a1, a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v14 = *(_QWORD *)(a1 + 1016);
  RtlAcquireScalableWriteLock(v14, &LockHandle);
  v15 = (__int64 *)(v14 + 328);
  v34 = 0;
  if ( !(_WORD)v37 )
    goto LABEL_30;
  v16 = a2;
  do
  {
    v17 = (__int16 *)NdisGetDataBuffer(v16, 0x10u, v42, 1u, 0);
    v35 = v17;
    NetioAdvanceNetBuffer(v16, 0x10u);
    if ( (unsigned int)Ipv6AddressType(v17) != 1 )
    {
      ++v33;
      v18 = 13;
      goto LABEL_28;
    }
    RDNSSEntry = *v15;
    v20 = 0;
    while ( 1 )
    {
      if ( (__int64 *)RDNSSEntry == v15 )
      {
        v20 = v32;
        RDNSSEntry = 0LL;
        goto LABEL_24;
      }
      if ( !a3 )
        break;
      v21 = *(_QWORD *)(RDNSSEntry + 24) - *(_QWORD *)a3;
      if ( !v21 )
        v21 = *(_QWORD *)(RDNSSEntry + 32) - *(_QWORD *)(a3 + 8);
      if ( !v21 )
        break;
LABEL_21:
      RDNSSEntry = *(_QWORD *)RDNSSEntry;
    }
    v22 = *(_QWORD *)(RDNSSEntry + 40) - *(_QWORD *)v17;
    if ( !v22 )
      v22 = *(_QWORD *)(RDNSSEntry + 48) - *((_QWORD *)v17 + 1);
    if ( v22 )
    {
      ++v20;
      goto LABEL_21;
    }
    v32 = v20;
LABEL_24:
    if ( !v10 )
    {
      if ( RDNSSEntry )
      {
        v18 = 2;
        Ipv6pRemoveRDNSSEntryUnderLock(v14, (__int64 *)RDNSSEntry);
        *a5 = 1;
      }
      else
      {
        v18 = 10;
      }
      goto LABEL_27;
    }
    if ( !RDNSSEntry )
    {
      if ( v34 >= 3u )
      {
LABEL_41:
        v18 = 8;
        goto LABEL_27;
      }
      if ( *(_BYTE *)(v14 + 320) < 3u )
      {
        RDNSSEntry = (__int64)Ipv6pCreateRDNSSEntry(v17, (_OWORD *)a3, v10, a4);
        if ( !RDNSSEntry )
        {
          v18 = 9;
          goto LABEL_27;
        }
        ++*(_BYTE *)(v14 + 320);
        v18 = 1;
LABEL_50:
        v23 = (__int64)v35;
      }
      else
      {
        LeastLifetimeRDNSSEntryUnderLock = Ipv6pFindLeastLifetimeRDNSSEntryUnderLock(v14, (_QWORD *)a3, v10, a4);
        RDNSSEntry = (__int64)LeastLifetimeRDNSSEntryUnderLock;
        if ( !LeastLifetimeRDNSSEntryUnderLock )
          goto LABEL_41;
        Ipv6pTraceRaDnsEvent(
          6LL,
          a1,
          a3,
          (__int64)(LeastLifetimeRDNSSEntryUnderLock + 5),
          0LL,
          *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 4),
          *((_DWORD *)LeastLifetimeRDNSSEntryUnderLock + 5),
          a4);
        v27 = *(_QWORD *)RDNSSEntry;
        if ( *(_QWORD *)(*(_QWORD *)RDNSSEntry + 8LL) != RDNSSEntry )
          goto LABEL_57;
        v28 = *(__int64 **)(RDNSSEntry + 8);
        if ( *v28 != RDNSSEntry )
          goto LABEL_57;
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
        v23 = (__int64)v17;
        *(_DWORD *)(RDNSSEntry + 16) = v10;
        *(_DWORD *)(RDNSSEntry + 20) = a4;
        v29 = *(_OWORD *)v17;
        v18 = 1;
        *(_OWORD *)(RDNSSEntry + 40) = v29;
      }
      if ( v38 )
      {
        v31 = *(_QWORD *)v38;
        if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != v38 )
          goto LABEL_57;
        *(_QWORD *)RDNSSEntry = v31;
        *(_QWORD *)(RDNSSEntry + 8) = v38;
        *(_QWORD *)(v31 + 8) = RDNSSEntry;
        *(_QWORD *)v38 = RDNSSEntry;
      }
      else
      {
        v30 = *v15;
        if ( *(__int64 **)(*v15 + 8) != v15 )
          goto LABEL_57;
        *(_QWORD *)RDNSSEntry = v30;
        *(_QWORD *)(RDNSSEntry + 8) = v15;
        *(_QWORD *)(v30 + 8) = RDNSSEntry;
        *v15 = RDNSSEntry;
      }
      v38 = RDNSSEntry;
      v16 = a2;
      *a5 = 1;
      goto LABEL_29;
    }
    if ( *(_DWORD *)(RDNSSEntry + 20) == a4 )
    {
      ++v33;
      v18 = 14;
      goto LABEL_27;
    }
    v18 = 7;
    *(_DWORD *)(RDNSSEntry + 16) = v10;
    *(_DWORD *)(RDNSSEntry + 20) = a4;
    if ( v34 - v33 != v20 )
    {
      v24 = *(_QWORD *)RDNSSEntry;
      v18 = 5;
      if ( *(_QWORD *)(*(_QWORD *)RDNSSEntry + 8LL) == RDNSSEntry )
      {
        v25 = *(__int64 **)(RDNSSEntry + 8);
        if ( *v25 == RDNSSEntry )
        {
          *v25 = v24;
          *(_QWORD *)(v24 + 8) = v25;
          goto LABEL_50;
        }
      }
LABEL_57:
      __fastfail(3u);
    }
LABEL_27:
    v16 = a2;
LABEL_28:
    v23 = (__int64)v35;
LABEL_29:
    Ipv6pTraceRaDnsEvent(v18, a1, a3, v23, 0LL, v10, a4, a4);
    ++v34;
  }
  while ( v34 < (unsigned __int16)v37 );
LABEL_30:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
