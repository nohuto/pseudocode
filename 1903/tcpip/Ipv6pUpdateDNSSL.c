/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x1C01A9224
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C000F0F8 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     GetNextSuffixFromOption @ 0x1C01A697C (GetNextSuffixFromOption.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C01A7308 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindDNSSLEntryUnderLock @ 0x1C01A75E4 (Ipv6pFindDNSSLEntryUnderLock.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1C01A7680 (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A7FB0 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A8350 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01A8FC4 (Ipv6pTraceRaDnsEvent.c)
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
  unsigned int v24; // edi
  __int64 v25; // rcx
  void **v26; // rax
  _QWORD *v27; // rdx
  void **v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  _BYTE *v31; // rax
  unsigned __int16 v32; // [rsp+40h] [rbp-C0h]
  char v33[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int16 v34; // [rsp+44h] [rbp-BCh]
  ULONG v35; // [rsp+48h] [rbp-B8h] BYREF
  int v36; // [rsp+4Ch] [rbp-B4h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  _BYTE *v38; // [rsp+58h] [rbp-A8h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-A0h]
  __int64 Storage; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  char Str[256]; // [rsp+90h] [rbp-70h] BYREF
  char v43[256]; // [rsp+190h] [rbp+90h] BYREF

  v36 = a4;
  v38 = a5;
  NetBuffer = a2;
  v7 = a4;
  Storage = 0LL;
  v35 = 0;
  v34 = 0;
  v37 = 0LL;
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
  if ( !*(_QWORD *)(a1 + 1016) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, v12);
    Ipv6pTraceRaDnsEvent(12LL, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v15 = *(_QWORD *)(a1 + 1016);
  RtlAcquireScalableWriteLock(v15, &LockHandle);
  v32 = 0;
  if ( !v12 )
    goto LABEL_46;
  while ( 1 )
  {
    v16 = NetBuffer;
    v17 = v12;
    if ( v12 > 0x100 )
      v17 = 256;
    v18 = (char *)NdisGetDataBuffer(NetBuffer, v17, v43, 1u, 0);
    v19 = v12;
    if ( v12 > 0x100 )
      v19 = 256;
    NextSuffixFromOption = GetNextSuffixFromOption(v18, v19, Str, &v35);
    v21 = v16;
    if ( NextSuffixFromOption < 0 )
      break;
    NetioAdvanceNetBuffer(v16, v35);
    v12 -= v35;
    DNSSLEntryUnderLock = (__int64 *)Ipv6pFindDNSSLEntryUnderLock(v15, a3, Str, v33);
    DNSSLEntry = DNSSLEntryUnderLock;
    if ( v10 )
    {
      if ( DNSSLEntryUnderLock )
      {
        if ( *((_DWORD *)DNSSLEntryUnderLock + 5) == v7 )
        {
          ++v34;
          v24 = 14;
          goto LABEL_42;
        }
        *((_DWORD *)DNSSLEntryUnderLock + 4) = v10;
        *((_DWORD *)DNSSLEntryUnderLock + 5) = v7;
        if ( v32 - v34 == (unsigned __int8)v33[0] )
        {
          v24 = 7;
          goto LABEL_42;
        }
        v25 = *DNSSLEntryUnderLock;
        v24 = 5;
        if ( *(__int64 **)(*DNSSLEntryUnderLock + 8) != DNSSLEntryUnderLock )
          goto LABEL_47;
        v26 = (void **)DNSSLEntryUnderLock[1];
        if ( *v26 != DNSSLEntry )
          goto LABEL_47;
        *v26 = (void *)v25;
        *(_QWORD *)(v25 + 8) = v26;
      }
      else
      {
        if ( v32 >= 3u )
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
            6LL,
            a1,
            (__int64)a3,
            0LL,
            (__int64)DNSSLEntry + 40,
            *((_DWORD *)DNSSLEntry + 4),
            *((_DWORD *)DNSSLEntry + 5),
            v7);
          v27 = *(_QWORD **)DNSSLEntry;
          if ( *(void **)(*(_QWORD *)DNSSLEntry + 8LL) != DNSSLEntry )
            goto LABEL_47;
          v28 = (void **)*((_QWORD *)DNSSLEntry + 1);
          if ( *v28 != DNSSLEntry )
            goto LABEL_47;
          *v28 = v27;
          v27[1] = v28;
          *((_DWORD *)DNSSLEntry + 4) = v10;
          *((_DWORD *)DNSSLEntry + 5) = v7;
          strcpy_s((char *)DNSSLEntry + 40, 0x100uLL, Str);
        }
        v24 = 1;
      }
      v29 = v37;
      if ( !v37 )
        v29 = v15 + 344;
      v30 = *(_QWORD *)v29;
      if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
LABEL_47:
        __fastfail(3u);
      *(_QWORD *)DNSSLEntry = v30;
      *((_QWORD *)DNSSLEntry + 1) = v29;
      *(_QWORD *)(v30 + 8) = DNSSLEntry;
      v31 = v38;
      *(_QWORD *)v29 = DNSSLEntry;
      v37 = (__int64)DNSSLEntry;
      *v31 = 1;
    }
    else if ( DNSSLEntryUnderLock )
    {
      v24 = 2;
      Ipv6pRemoveDNSSLEntryUnderLock(v15, DNSSLEntryUnderLock);
      *v38 = 1;
    }
    else
    {
      v24 = 10;
    }
LABEL_42:
    Ipv6pTraceRaDnsEvent(v24, a1, (__int64)a3, 0LL, (__int64)Str, v10, v36, v36);
    ++v32;
    if ( !v12 )
      goto LABEL_46;
    v7 = v36;
  }
  NetioAdvanceNetBuffer(v21, v12);
  Ipv6pTraceRaDnsEvent(11LL, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
LABEL_46:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
