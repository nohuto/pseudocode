/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine @ 0x1C00F36D0
 * Callers:
 *     TcpTlProviderCancel @ 0x1C00FD480 (TcpTlProviderCancel.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbCancelRoutine(__int64 a1, __int64 a2)
{
  char *v4; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  __int64 v7; // rsi
  KIRQL v8; // al
  _QWORD *v9; // rcx
  KIRQL v10; // r15
  __int64 v11; // rdx
  _QWORD *v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  ADDRESS_FAMILY v16; // r14
  int v17; // ebp
  ADDRESS_FAMILY v18; // bx
  char *v19; // rdi
  UCHAR v20; // al
  int v21; // edx
  int v22; // ebx
  UCHAR v23; // al
  __int64 v24; // rdx
  KIRQL v25; // dl
  KSPIN_LOCK *v26; // rcx
  int v27; // eax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+68h] [rbp-40h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-38h] BYREF
  GUID v32; // [rsp+78h] [rbp-30h] BYREF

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
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
  if ( (*(_BYTE *)(v7 + 120) & 1) == 0 )
    goto LABEL_23;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
  if ( *(_BYTE *)(v7 + 500) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
LABEL_23:
    v27 = *(_DWORD *)(v7 + 116);
    if ( (v27 & 4) != 0 )
    {
      *(_DWORD *)(v7 + 116) = v27 | 0x400;
      TcpAbortTcbDelivery(v7, -1073741536);
    }
    v25 = v5;
    v26 = (KSPIN_LOCK *)v7;
    goto LABEL_26;
  }
  *(_BYTE *)(v7 + 501) = 1;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeReleaseSpinLock((PKSPIN_LOCK)v7, v5);
  v8 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v9 = (_QWORD *)(v7 + 88);
  v10 = v8;
  v11 = *(_QWORD *)(v7 + 88);
  if ( v11 != v7 + 88 )
  {
    if ( *(_QWORD **)(v11 + 8) != v9 || (v12 = *(_QWORD **)(v7 + 96), (_QWORD *)*v12 != v9) )
      __fastfail(3u);
    *v12 = v11;
    v13 = (_QWORD *)(v7 + 176);
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(v7 + 96) = v7 + 88;
    *v9 = v9;
    v14 = *(_QWORD *)(v7 + 176);
    if ( *(_QWORD *)(v14 + 8) != v7 + 176 || (v15 = *(_QWORD **)(v7 + 184), (_QWORD *)*v15 != v13) )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    *(_QWORD *)(v7 + 184) = v7 + 176;
    *v13 = v13;
    --DWORD2(SecurityRod);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v16 = 23;
      v17 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
      v18 = 23;
      if ( !v17 )
      {
        v18 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
        v16 = v18;
      }
      v19 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL),
              ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(v7 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
              *(_WORD *)(v7 + 114));
      *(_QWORD *)&v32.Data1 = v7;
      *(_QWORD *)v32.Data4 = 0LL;
      v20 = SOCKADDR_SIZE(v18);
      LOBYTE(v21) = v17;
      v22 = v20;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v7 + 16), v21, **(_QWORD **)(v7 + 24), *(_WORD *)(v7 + 112));
      v23 = SOCKADDR_SIZE(v16);
      McTemplateK0qbqbqqqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_RATE_LIMIT_CANCEL,
        &v32,
        v23,
        v24,
        v22,
        (__int64)v19,
        0,
        0,
        0,
        v7);
    }
    NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, v7 + 512);
  }
  v25 = v10;
  v26 = &TcpCreateAndConnectTcbRateLimitSpinLock;
LABEL_26:
  KeReleaseSpinLock(v26, v25);
  TcpDereferenceTcb(v7);
  return 0LL;
}
