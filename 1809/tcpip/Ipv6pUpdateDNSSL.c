/*
 * XREFs of Ipv6pUpdateDNSSL @ 0x1C01A74CC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00E4C64 (Ipv6pRestartRouterDnsTimer.c)
 *     GetNextSuffixFromOption @ 0x1C01A4C9C (GetNextSuffixFromOption.c)
 *     Ipv6pCreateDNSSLEntry @ 0x1C01A5618 (Ipv6pCreateDNSSLEntry.c)
 *     Ipv6pFindDNSSLEntryUnderLock @ 0x1C01A5908 (Ipv6pFindDNSSLEntryUnderLock.c)
 *     Ipv6pFindLeastLifetimeDNSSLEntryUnderLock @ 0x1C01A59A4 (Ipv6pFindLeastLifetimeDNSSLEntryUnderLock.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A6320 (Ipv6pInitializeRouterContext.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A6754 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pTraceRaDnsEvent @ 0x1C01A72A0 (Ipv6pTraceRaDnsEvent.c)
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
  unsigned int v25; // edi
  _QWORD *v26; // rcx
  void **v27; // rax
  _QWORD *v28; // rdx
  void **v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int16 v32; // [rsp+40h] [rbp-C0h]
  char v33[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int16 v34; // [rsp+44h] [rbp-BCh]
  ULONG v35; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-B4h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  _BYTE *v38; // [rsp+58h] [rbp-A8h]
  PNET_BUFFER NetBuffer; // [rsp+60h] [rbp-A0h]
  char Storage[8]; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  char Str[256]; // [rsp+90h] [rbp-70h] BYREF
  char v43[256]; // [rsp+190h] [rbp+90h] BYREF

  v38 = a5;
  NetBuffer = a2;
  v35 = 0;
  v34 = 0;
  v37 = 0LL;
  DataBuffer = NdisGetDataBuffer(a2, 8u, Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
  v10 = *((unsigned __int8 *)DataBuffer + 1);
  v11 = -1;
  v12 = DataBuffer[1];
  v36 = -1;
  v13 = 8 * v10 - 8;
  if ( v12 != -1 )
  {
    v14 = _byteswap_ulong(v12);
    v15 = 2 * v14;
    if ( (2 * v14) >> 1 != v14 )
      v15 = -1;
    v11 = v15;
    v36 = v15;
  }
  if ( !*(_QWORD *)(a1 + 992) && (int)Ipv6pInitializeRouterContext(a1) < 0 )
  {
    NetioAdvanceNetBuffer(a2, v13);
    Ipv6pTraceRaDnsEvent(12LL, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
    return;
  }
  v16 = *(_QWORD *)(a1 + 992);
  RtlAcquireScalableWriteLock(v16, &LockHandle);
  v32 = 0;
  if ( !v13 )
    goto LABEL_47;
  while ( 1 )
  {
    v17 = NetBuffer;
    v18 = v13;
    if ( v13 > 0x100 )
      v18 = 256;
    v19 = (char *)NdisGetDataBuffer(NetBuffer, v18, v43, 1u, 0);
    v20 = v13;
    if ( v13 > 0x100 )
      v20 = 256;
    NextSuffixFromOption = GetNextSuffixFromOption(v19, v20, Str, &v35);
    v22 = v17;
    if ( NextSuffixFromOption < 0 )
      break;
    NetioAdvanceNetBuffer(v17, v35);
    v13 -= v35;
    DNSSLEntryUnderLock = (char *)Ipv6pFindDNSSLEntryUnderLock(v16, a3, Str, v33);
    DNSSLEntry = DNSSLEntryUnderLock;
    if ( v11 )
    {
      if ( DNSSLEntryUnderLock )
      {
        if ( *((_DWORD *)DNSSLEntryUnderLock + 5) == a4 )
        {
          ++v34;
          v25 = 14;
          goto LABEL_43;
        }
        *((_DWORD *)DNSSLEntryUnderLock + 4) = v11;
        *((_DWORD *)DNSSLEntryUnderLock + 5) = a4;
        if ( v32 - v34 == (unsigned __int8)v33[0] )
        {
          Ipv6pRestartRouterDnsTimer(v16, (__int64)DNSSLEntryUnderLock, a4);
          v25 = 7;
          goto LABEL_43;
        }
        v26 = *(_QWORD **)DNSSLEntryUnderLock;
        v25 = 5;
        if ( *(char **)(*(_QWORD *)DNSSLEntryUnderLock + 8LL) != DNSSLEntryUnderLock )
          goto LABEL_48;
        v27 = (void **)*((_QWORD *)DNSSLEntryUnderLock + 1);
        if ( *v27 != DNSSLEntry )
          goto LABEL_48;
        *v27 = v26;
        v26[1] = v27;
      }
      else
      {
        if ( v32 >= 3u )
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
            6LL,
            a1,
            (__int64)a3,
            0LL,
            (__int64)DNSSLEntry + 72,
            *((_DWORD *)DNSSLEntry + 4),
            *((_DWORD *)DNSSLEntry + 5),
            a4);
          v28 = *(_QWORD **)DNSSLEntry;
          if ( *(void **)(*(_QWORD *)DNSSLEntry + 8LL) != DNSSLEntry )
            goto LABEL_48;
          v29 = (void **)*((_QWORD *)DNSSLEntry + 1);
          if ( *v29 != DNSSLEntry )
            goto LABEL_48;
          *v29 = v28;
          v28[1] = v29;
          *((_DWORD *)DNSSLEntry + 4) = v11;
          *((_DWORD *)DNSSLEntry + 5) = a4;
          strcpy_s((char *)DNSSLEntry + 72, 0x100uLL, Str);
          v25 = 1;
        }
        Ipv6pRestartRouterDnsTimer(v16, (__int64)DNSSLEntry, a4);
      }
      v30 = v37;
      if ( !v37 )
        v30 = v16 + 344;
      v31 = *(_QWORD *)v30;
      if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 )
LABEL_48:
        __fastfail(3u);
      *(_QWORD *)DNSSLEntry = v31;
      *((_QWORD *)DNSSLEntry + 1) = v30;
      *(_QWORD *)(v31 + 8) = DNSSLEntry;
      *(_QWORD *)v30 = DNSSLEntry;
      v37 = (__int64)DNSSLEntry;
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
    *v38 = 1;
LABEL_43:
    Ipv6pTraceRaDnsEvent(v25, a1, (__int64)a3, 0LL, (__int64)Str, v36, a4, a4);
    ++v32;
    if ( !v13 )
      goto LABEL_47;
    v11 = v36;
  }
  NetioAdvanceNetBuffer(v22, v13);
  Ipv6pTraceRaDnsEvent(11LL, a1, (__int64)a3, 0LL, 0LL, 0, 0, 0);
LABEL_47:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
