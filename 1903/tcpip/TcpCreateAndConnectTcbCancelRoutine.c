/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine @ 0x1C013AB7C
 * Callers:
 *     TcpTlProviderCancel @ 0x1C0143280 (TcpTlProviderCancel.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbCancelRoutine(__int64 a1, __int64 a2)
{
  char *v4; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  __int64 v7; // rbp
  KIRQL v8; // al
  _QWORD *v9; // rcx
  KIRQL v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  ADDRESS_FAMILY v16; // r14
  __int64 v17; // rcx
  ADDRESS_FAMILY v18; // di
  int v19; // r8d
  bool v20; // bl
  char *v21; // rax
  __int64 v22; // rsi
  UCHAR v23; // al
  int v24; // edx
  int v25; // edi
  UCHAR v26; // al
  __int64 v27; // rdx
  KIRQL v28; // dl
  KSPIN_LOCK *v29; // rcx
  int v30; // eax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+68h] [rbp-40h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-38h] BYREF
  GUID v35; // [rsp+78h] [rbp-30h] BYREF

  Buffer = a2;
  v4 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * (unsigned int)a2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v6 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v4 + 16), &Buffer, &NodeOrParent, &SearchResult);
  NodeOrParent = v6;
  if ( !v6 || *v6 != a2 || (v7 = v6[1], *(_QWORD *)(v7 + 8) != a1) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    return 0LL;
  }
  _InterlockedAdd((volatile signed __int32 *)(v7 + 104), 1u);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
  if ( (*(_BYTE *)(v7 + 120) & 1) == 0 )
    goto LABEL_22;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
  if ( *(_BYTE *)(v7 + 516) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
LABEL_22:
    v30 = *(_DWORD *)(v7 + 116);
    if ( (v30 & 4) != 0 )
    {
      *(_DWORD *)(v7 + 116) = v30 | 0x400;
      TcpAbortTcbDelivery((_DWORD *)v7, -1073741536);
    }
    v28 = v5;
    v29 = (KSPIN_LOCK *)v7;
    goto LABEL_25;
  }
  *(_BYTE *)(v7 + 517) = 1;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeReleaseSpinLock((PKSPIN_LOCK)v7, v5);
  v8 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v9 = (_QWORD *)(v7 + 88);
  v10 = v8;
  v11 = *(_QWORD *)(v7 + 88);
  if ( v11 != v7 + 88 )
  {
    if ( *(_QWORD **)(v11 + 8) != v9 )
      goto LABEL_20;
    v12 = *(_QWORD **)(v7 + 96);
    if ( (_QWORD *)*v12 != v9
      || (*v12 = v11,
          v13 = (_QWORD *)(v7 + 176),
          *(_QWORD *)(v11 + 8) = v12,
          *(_QWORD *)(v7 + 96) = v7 + 88,
          *v9 = v9,
          v14 = *(_QWORD *)(v7 + 176),
          *(_QWORD *)(v14 + 8) != v7 + 176)
      || (v15 = *(_QWORD **)(v7 + 184), (_QWORD *)*v15 != v13) )
    {
LABEL_20:
      __fastfail(3u);
    }
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    *(_QWORD *)(v7 + 184) = v7 + 176;
    *v13 = v13;
    --DWORD2(SecurityRod);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 642) & 0x200) != 0) )
    {
      *(_QWORD *)&v35.Data1 = 0LL;
      *(_QWORD *)v35.Data4 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v16 = 23;
        v17 = *(_QWORD *)(v7 + 16);
        v18 = 23;
        v19 = *(_DWORD *)(v7 + 116) & 0x10;
        if ( !v19 )
        {
          v18 = *(_WORD *)(v17 + 24);
          v17 = *(_QWORD *)(v7 + 16);
          v16 = *(_WORD *)(v17 + 24);
        }
        v20 = v19 != 0;
        v21 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v17 + 24),
                v19 != 0,
                1,
                *(__int128 **)(*(_QWORD *)(v7 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                *(_WORD *)(v7 + 114));
        *(_QWORD *)v35.Data4 = 0LL;
        v22 = (__int64)v21;
        *(_QWORD *)&v35.Data1 = v7;
        v23 = SOCKADDR_SIZE(v18);
        LOBYTE(v24) = v20;
        v25 = v23;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v7 + 16), v24, **(_QWORD **)(v7 + 24), *(_WORD *)(v7 + 112));
        v26 = SOCKADDR_SIZE(v16);
        McTemplateK0qbr0qbr2qqqpx(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_RATE_LIMIT_CANCEL,
          &v35,
          v26,
          v27,
          v25,
          v22,
          0,
          0,
          0,
          v7,
          0);
      }
    }
    NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, v7 + 536);
  }
  v28 = v10;
  v29 = &TcpCreateAndConnectTcbRateLimitSpinLock;
LABEL_25:
  KeReleaseSpinLock(v29, v28);
  TcpDereferenceTcb(v7);
  return 0LL;
}
