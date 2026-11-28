/*
 * XREFs of TcpRemoveTimewaitTcbTuple @ 0x1C00DEB88
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00DEA08 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFindConnectionTuple @ 0x1C0138E70 (TcpFindConnectionTuple.c)
 */

PSLIST_ENTRY __fastcall TcpRemoveTimewaitTcbTuple(__int64 a1, __int64 a2)
{
  __int64 ConnectionTuple; // rdi
  ADDRESS_FAMILY *v5; // r11
  UCHAR v6; // al
  int v7; // r8d
  __int64 v8; // r10
  __int64 v9; // r11
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  _BYTE v16[24]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v17[28]; // [rsp+68h] [rbp-60h] BYREF
  int v18; // [rsp+84h] [rbp-44h] BYREF
  _QWORD v19[2]; // [rsp+A0h] [rbp-28h] BYREF

  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
    (__int64)&v18,
    (__int128 *)(a1 + 88),
    0,
    *(_WORD *)(a1 + 76));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
    (__int64)v17,
    **(__int128 ***)(*(_QWORD *)(a1 + 80) + 16LL),
    0,
    *(_WORD *)(a1 + 74));
  ConnectionTuple = TcpFindConnectionTuple(a2, v16, *(_QWORD *)(a1 + 16));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 68) & 1) != 0)
    && (byte_1C0206F38 & 0x20) != 0 )
  {
    v19[0] = a1;
    v19[1] = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
    v6 = SOCKADDR_SIZE(*v5);
    McTemplateK0pqbr1qbr3qq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
      (unsigned int)v19,
      a1,
      v6,
      v9,
      v7,
      v8,
      0,
      0);
  }
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
    0LL);
  v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v11 = *(_DWORD *)TcpConnectionTuplePool - 1;
  if ( v10 < *(_DWORD *)TcpConnectionTuplePool )
    v11 = v10;
  v12 = v11;
  v13 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v14 = *(_QWORD *)(v13 + 8 * v12);
  if ( !*(_BYTE *)(v14 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v13 + 8 * v12));
  ++*(_DWORD *)(v14 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, (PSLIST_ENTRY)ConnectionTuple);
  ++*(_DWORD *)(v14 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(__int64, __int64))(v14 + 56))(ConnectionTuple, v14);
}
