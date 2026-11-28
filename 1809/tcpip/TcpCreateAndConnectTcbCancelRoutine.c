/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine @ 0x1C0137F58
 * Callers:
 *     TcpTlProviderCancel @ 0x1C01412C0 (TcpTlProviderCancel.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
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
  ADDRESS_FAMILY v18; // bx
  int v19; // r8d
  bool v20; // di
  char *v21; // rsi
  UCHAR v22; // al
  int v23; // edx
  int v24; // ebx
  UCHAR v25; // al
  __int64 v26; // rdx
  KIRQL v27; // dl
  KSPIN_LOCK *v28; // rcx
  int v29; // eax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+68h] [rbp-40h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-38h] BYREF
  GUID v34; // [rsp+78h] [rbp-30h] BYREF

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
  if ( *(_BYTE *)(v7 + 564) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
LABEL_22:
    v29 = *(_DWORD *)(v7 + 116);
    if ( (v29 & 4) != 0 )
    {
      *(_DWORD *)(v7 + 116) = v29 | 0x400;
      TcpAbortTcbDelivery((_DWORD *)v7, -1073741536);
    }
    v27 = v5;
    v28 = (KSPIN_LOCK *)v7;
    goto LABEL_25;
  }
  *(_BYTE *)(v7 + 565) = 1;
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
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 690) & 0x200) != 0)
      && Microsoft_Windows_TCPIPEnableBits < 0 )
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
              *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
              *(_WORD *)(v7 + 114));
      *(_QWORD *)&v34.Data1 = v7;
      *(_QWORD *)v34.Data4 = 0LL;
      v22 = SOCKADDR_SIZE(v18);
      LOBYTE(v23) = v20;
      v24 = v22;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v7 + 16), v23, **(_QWORD **)(v7 + 24), *(_WORD *)(v7 + 112));
      v25 = SOCKADDR_SIZE(v16);
      McTemplateK0qbr0qbr2qqqpx(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_RATE_LIMIT_CANCEL,
        &v34,
        v25,
        v26,
        v24,
        (__int64)v21,
        0,
        0,
        0,
        v7,
        0);
    }
    NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, v7 + 584);
  }
  v27 = v10;
  v28 = &TcpCreateAndConnectTcbRateLimitSpinLock;
LABEL_25:
  KeReleaseSpinLock(v28, v27);
  TcpDereferenceTcb(v7);
  return 0LL;
}
