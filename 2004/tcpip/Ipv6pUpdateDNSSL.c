/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x1C0194D2C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002DF64 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     GetNextSuffixFromOption @ 0x1C0192600 (GetNextSuffixFromOption.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C0193024 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindDNSSLEntryUnderLock @ 0x1C0193318 (Ipv6pFindDNSSLEntryUnderLock.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1C01933B4 (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0193C10 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0193FBC (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C0194C64 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, struct _NET_BUFFER *a2, _QWORD *a3, int a4, _BYTE *a5)
{
  int v7; // edi
  _DWORD *DataBuffer; // rbx
  unsigned int v10; // r13d
  unsigned int v11; // edx
  ULONG v12; // r15d
  unsigned __int32 v13; // edx
  int v14; // ecx
  __int64 v15; // r14
  struct _NET_BUFFER *v16; // rbx
  ULONG v17; // edx
  char *v18; // rax
  unsigned int v19; // edx
  int NextSuffixFromOption; // eax
  struct _NET_BUFFER *v21; // rcx
  __int64 *DNSSLEntryUnderLock; // rax
  void *DNSSLEntry; // rbx
  int v24; // edi
  int v25; // ecx
  __int64 v26; // rcx
  void **v27; // rax
  _QWORD *v28; // rdx
  void **v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  _BYTE *v32; // rax
  char v33[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v34; // [rsp+42h] [rbp-BEh]
  unsigned __int16 v35; // [rsp+44h] [rbp-BCh]
  ULONG v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h]
  __int64 v38; // [rsp+50h] [rbp-B0h]
  _BYTE *v39; // [rsp+58h] [rbp-A8h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-A0h]
  __int64 Storage; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  char Str[256]; // [rsp+90h] [rbp-70h] BYREF
  char v44[256]; // [rsp+190h] [rbp+90h] BYREF

  v37 = a4;
  v39 = a5;
  v7 = a4;
  NetBuffer = a2;
  Storage = 0LL;
  v36 = 0;
  v35 = 0;
  v38 = 0LL;
  v33[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
  v10 = -1;
  v11 = DataBuffer[1];
  v12 = 8 * *((unsigned __int8 *)DataBuffer + 1) - 8;
  if ( v11 != -1 )
  {
    v13 = _byteswap_ulong(v11);
    v14 = 2 * v13;
    if ( (2 * v13) >> 1 != v13 )
      v14 = -1;
    v10 = v14;
  }
  if ( !*(_QWORD *)(a1 + 1024) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, v12);
    Ipv6pTraceRaDnsEvent(12, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v15 = *(_QWORD *)(a1 + 1024);
  RtlAcquireScalableWriteLock(v15, &LockHandle);
  v34 = 0;
  if ( !v12 )
    goto LABEL_46;
  while ( 1 )
  {
    v16 = NetBuffer;
    v17 = v12;
    if ( v12 > 0x100 )
      v17 = 256;
    v18 = (char *)NdisGetDataBuffer(NetBuffer, v17, v44, 1u, 0);
    v19 = v12;
    if ( v12 > 0x100 )
      v19 = 256;
    NextSuffixFromOption = GetNextSuffixFromOption(v18, v19, Str, &v36);
    v21 = v16;
    if ( NextSuffixFromOption < 0 )
      break;
    NetioAdvanceNetBuffer(v16, v36);
    v12 -= v36;
    DNSSLEntryUnderLock = (__int64 *)Ipv6pFindDNSSLEntryUnderLock(v15, a3, Str, v33);
    DNSSLEntry = DNSSLEntryUnderLock;
    if ( v10 )
    {
      if ( DNSSLEntryUnderLock )
      {
        if ( *((_DWORD *)DNSSLEntryUnderLock + 5) == v7 )
        {
          ++v35;
          v24 = 14;
          goto LABEL_42;
        }
        v25 = v34;
        *((_DWORD *)DNSSLEntryUnderLock + 4) = v10;
        *((_DWORD *)DNSSLEntryUnderLock + 5) = v7;
        if ( v25 - v35 == (unsigned __int8)v33[0] )
        {
          v24 = 7;
          goto LABEL_42;
        }
        v26 = *DNSSLEntryUnderLock;
        v24 = 5;
        if ( *(__int64 **)(*DNSSLEntryUnderLock + 8) != DNSSLEntryUnderLock )
          goto LABEL_47;
        v27 = (void **)DNSSLEntryUnderLock[1];
        if ( *v27 != DNSSLEntry )
          goto LABEL_47;
        *v27 = (void *)v26;
        *(_QWORD *)(v26 + 8) = v27;
      }
      else
      {
        if ( v34 >= 3u )
          goto LABEL_27;
        if ( *(_BYTE *)(v15 + 321) < 3u )
        {
          DNSSLEntry = Ipv6pCreateDNSSLEntry(Str, a3, v10, v7);
          if ( !DNSSLEntry )
          {
            v24 = 9;
            goto LABEL_42;
          }
          ++*(_BYTE *)(v15 + 321);
        }
        else
        {
          DNSSLEntry = Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v15, a3, v10, v7);
          if ( !DNSSLEntry )
          {
LABEL_27:
            v24 = 8;
            goto LABEL_42;
          }
          if ( (strnlen(Str, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
          {
            v21 = NetBuffer;
            break;
          }
          Ipv6pTraceRaDnsEvent(
            6,
            a1,
            (__int64)a3,
            0LL,
            (__int64)DNSSLEntry + 40,
            *((_DWORD *)DNSSLEntry + 4),
            *((_DWORD *)DNSSLEntry + 5),
            v7);
          v28 = *(_QWORD **)DNSSLEntry;
          if ( *(void **)(*(_QWORD *)DNSSLEntry + 8LL) != DNSSLEntry )
            goto LABEL_47;
          v29 = (void **)*((_QWORD *)DNSSLEntry + 1);
          if ( *v29 != DNSSLEntry )
            goto LABEL_47;
          *v29 = v28;
          v28[1] = v29;
          *((_DWORD *)DNSSLEntry + 4) = v10;
          *((_DWORD *)DNSSLEntry + 5) = v7;
          strcpy_s((char *)DNSSLEntry + 40, 0x100uLL, Str);
        }
        v24 = 1;
      }
      v30 = v38;
      if ( !v38 )
        v30 = v15 + 344;
      v31 = *(_QWORD *)v30;
      if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 )
LABEL_47:
        __fastfail(3u);
      *(_QWORD *)DNSSLEntry = v31;
      *((_QWORD *)DNSSLEntry + 1) = v30;
      *(_QWORD *)(v31 + 8) = DNSSLEntry;
      v32 = v39;
      *(_QWORD *)v30 = DNSSLEntry;
      v38 = (__int64)DNSSLEntry;
      *v32 = 1;
    }
    else if ( DNSSLEntryUnderLock )
    {
      v24 = 2;
      Ipv6pRemoveDNSSLEntryUnderLock(v15, DNSSLEntryUnderLock);
      *v39 = 1;
    }
    else
    {
      v24 = 10;
    }
LABEL_42:
    Ipv6pTraceRaDnsEvent(v24, a1, (__int64)a3, 0LL, (__int64)Str, v10, v37, v37);
    ++v34;
    if ( !v12 )
      goto LABEL_46;
    v7 = v37;
  }
  NetioAdvanceNetBuffer(v21, v12);
  Ipv6pTraceRaDnsEvent(11, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
LABEL_46:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
