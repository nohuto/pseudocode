/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x1C0195A9C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003AAE4 (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0008B68 (RtlAcquireScalableWriteLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A7AD4 (Ipv6pRestartRouterDnsTimer.c)
 *     GetNextSuffixFromOption @ 0x1C0193400 (GetNextSuffixFromOption.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C0193E24 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindDNSSLEntryUnderLock @ 0x1C0194134 (Ipv6pFindDNSSLEntryUnderLock.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1C01941D0 (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C0194A60 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0194E8C (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01959D4 (Ipv6pTraceRaDnsEvent.c)
 */

void __fastcall Ipv6pUpdateDNSSL(__int64 a1, struct _NET_BUFFER *a2, _QWORD *a3, unsigned int a4, _BYTE *a5)
{
  _DWORD *DataBuffer; // rbx
  int v10; // ecx
  unsigned int v11; // edi
  unsigned int v12; // edx
  ULONG v13; // r12d
  unsigned __int32 v14; // edx
  int v15; // ecx
  __int64 v16; // rsi
  struct _NET_BUFFER *v17; // rbx
  ULONG v18; // edx
  char *v19; // rax
  unsigned int v20; // edx
  int NextSuffixFromOption; // eax
  struct _NET_BUFFER *v22; // rcx
  char *DNSSLEntryUnderLock; // rax
  void *DNSSLEntry; // rbx
  int v25; // edi
  int v26; // ecx
  _QWORD *v27; // rcx
  void **v28; // rax
  _QWORD *v29; // rdx
  void **v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  char v33[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v34; // [rsp+42h] [rbp-BEh]
  unsigned __int16 v35; // [rsp+44h] [rbp-BCh]
  ULONG v36; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v37; // [rsp+4Ch] [rbp-B4h]
  __int64 v38; // [rsp+50h] [rbp-B0h]
  _BYTE *v39; // [rsp+58h] [rbp-A8h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-A0h]
  __int64 Storage; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  char Str[256]; // [rsp+90h] [rbp-70h] BYREF
  char v44[256]; // [rsp+190h] [rbp+90h] BYREF

  v39 = a5;
  NetBuffer = a2;
  Storage = 0LL;
  v36 = 0;
  v35 = 0;
  v38 = 0LL;
  v33[0] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DataBuffer = NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
  v10 = *((unsigned __int8 *)DataBuffer + 1);
  v11 = -1;
  v12 = DataBuffer[1];
  v37 = -1;
  v13 = 8 * v10 - 8;
  if ( v12 != -1 )
  {
    v14 = _byteswap_ulong(v12);
    v15 = 2 * v14;
    if ( (2 * v14) >> 1 != v14 )
      v15 = -1;
    v11 = v15;
    v37 = v15;
  }
  if ( !*(_QWORD *)(a1 + 1024) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, v13);
    Ipv6pTraceRaDnsEvent(12, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v16 = *(_QWORD *)(a1 + 1024);
  RtlAcquireScalableWriteLock(v16, &LockHandle);
  v34 = 0;
  if ( !v13 )
    goto LABEL_47;
  while ( 1 )
  {
    v17 = NetBuffer;
    v18 = v13;
    if ( v13 > 0x100 )
      v18 = 256;
    v19 = (char *)NdisGetDataBuffer(NetBuffer, v18, v44, 1u, 0);
    v20 = v13;
    if ( v13 > 0x100 )
      v20 = 256;
    NextSuffixFromOption = GetNextSuffixFromOption(v19, v20, Str, &v36);
    v22 = v17;
    if ( NextSuffixFromOption < 0 )
      break;
    NetioAdvanceNetBuffer(v17, v36);
    v13 -= v36;
    DNSSLEntryUnderLock = (char *)Ipv6pFindDNSSLEntryUnderLock(v16, a3, Str, v33);
    DNSSLEntry = DNSSLEntryUnderLock;
    if ( v11 )
    {
      if ( DNSSLEntryUnderLock )
      {
        if ( *((_DWORD *)DNSSLEntryUnderLock + 5) == a4 )
        {
          ++v35;
          v25 = 14;
          goto LABEL_43;
        }
        v26 = v34;
        *((_DWORD *)DNSSLEntryUnderLock + 4) = v11;
        *((_DWORD *)DNSSLEntryUnderLock + 5) = a4;
        if ( v26 - v35 == (unsigned __int8)v33[0] )
        {
          Ipv6pRestartRouterDnsTimer(v16, (__int64)DNSSLEntryUnderLock, a4);
          v25 = 7;
          goto LABEL_43;
        }
        v27 = *(_QWORD **)DNSSLEntryUnderLock;
        v25 = 5;
        if ( *(char **)(*(_QWORD *)DNSSLEntryUnderLock + 8LL) != DNSSLEntryUnderLock )
          goto LABEL_48;
        v28 = (void **)*((_QWORD *)DNSSLEntryUnderLock + 1);
        if ( *v28 != DNSSLEntry )
          goto LABEL_48;
        *v28 = v27;
        v27[1] = v28;
      }
      else
      {
        if ( v34 >= 3u )
          goto LABEL_27;
        if ( *(_BYTE *)(v16 + 321) < 3u )
        {
          DNSSLEntry = Ipv6pCreateDNSSLEntry(Str, a3, v11, a4);
          if ( !DNSSLEntry )
          {
            v25 = 9;
            goto LABEL_43;
          }
          ++*(_BYTE *)(v16 + 321);
          v25 = 1;
        }
        else
        {
          DNSSLEntry = Ipv6pFindLeastLifetimeDNSSLEntryUnderLock(v16, a3, v11, a4);
          if ( !DNSSLEntry )
          {
LABEL_27:
            v25 = 8;
            goto LABEL_43;
          }
          if ( (strnlen(Str, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
          {
            v22 = NetBuffer;
            break;
          }
          Ipv6pTraceRaDnsEvent(
            6,
            a1,
            (__int64)a3,
            0LL,
            (__int64)DNSSLEntry + 72,
            *((_DWORD *)DNSSLEntry + 4),
            *((_DWORD *)DNSSLEntry + 5),
            a4);
          v29 = *(_QWORD **)DNSSLEntry;
          if ( *(void **)(*(_QWORD *)DNSSLEntry + 8LL) != DNSSLEntry )
            goto LABEL_48;
          v30 = (void **)*((_QWORD *)DNSSLEntry + 1);
          if ( *v30 != DNSSLEntry )
            goto LABEL_48;
          *v30 = v29;
          v29[1] = v30;
          *((_DWORD *)DNSSLEntry + 4) = v11;
          *((_DWORD *)DNSSLEntry + 5) = a4;
          strcpy_s((char *)DNSSLEntry + 72, 0x100uLL, Str);
          v25 = 1;
        }
        Ipv6pRestartRouterDnsTimer(v16, (__int64)DNSSLEntry, a4);
      }
      v31 = v38;
      if ( !v38 )
        v31 = v16 + 344;
      v32 = *(_QWORD *)v31;
      if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 )
LABEL_48:
        __fastfail(3u);
      *(_QWORD *)DNSSLEntry = v32;
      *((_QWORD *)DNSSLEntry + 1) = v31;
      *(_QWORD *)(v32 + 8) = DNSSLEntry;
      *(_QWORD *)v31 = DNSSLEntry;
      v38 = (__int64)DNSSLEntry;
    }
    else
    {
      if ( !DNSSLEntryUnderLock )
      {
        v25 = 10;
        goto LABEL_43;
      }
      v25 = 2;
      Ipv6pRemoveDNSSLEntryUnderLock(v16, DNSSLEntryUnderLock);
    }
    *v39 = 1;
LABEL_43:
    Ipv6pTraceRaDnsEvent(v25, a1, (__int64)a3, 0LL, (__int64)Str, v37, a4, a4);
    ++v34;
    if ( !v13 )
      goto LABEL_47;
    v11 = v37;
  }
  NetioAdvanceNetBuffer(v22, v13);
  Ipv6pTraceRaDnsEvent(11, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
LABEL_47:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
