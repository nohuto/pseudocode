/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C003C7C4
 * Callers:
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0041050 (TcpCloseTcbWorkQueueRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFindConnectionTuple @ 0x1C0138E70 (TcpFindConnectionTuple.c)
 */

PSLIST_ENTRY __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int64 ConnectionTuple; // rdi
  KIRQL v5; // bp
  ADDRESS_FAMILY *v6; // r11
  UCHAR v7; // al
  int v8; // r8d
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  _BYTE v17[24]; // [rsp+50h] [rbp-88h] BYREF
  char v18; // [rsp+68h] [rbp-70h] BYREF
  int v19; // [rsp+84h] [rbp-54h] BYREF
  _QWORD v20[2]; // [rsp+A0h] [rbp-38h] BYREF

  INETADDR_SETSOCKADDR(
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
    (unsigned int)&v19,
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
    0,
    *(_WORD *)(a1 + 114));
  INETADDR_SETSOCKADDR(
    *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
    (unsigned int)&v18,
    **(_QWORD **)(**(_QWORD **)(a1 + 24) + 16LL),
    0,
    *(_WORD *)(a1 + 112));
  ConnectionTuple = TcpFindConnectionTuple(a2, v17, *(_QWORD *)(a1 + 56));
  v5 = KfRaiseIrql(2u);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F38 & 0x20) != 0 )
  {
    v20[0] = a1;
    v20[1] = 0LL;
    SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
    v7 = SOCKADDR_SIZE(*v6);
    McTemplateK0pqbr1qbr3qq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
      (unsigned int)v20,
      a1,
      v7,
      v10,
      v8,
      v9,
      0,
      0);
  }
  KeLowerIrql(v5);
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
    0LL);
  v11 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v12 = *(_DWORD *)TcpConnectionTuplePool - 1;
  if ( v11 < *(_DWORD *)TcpConnectionTuplePool )
    v12 = v11;
  v13 = v12;
  v14 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v15 = *(_QWORD *)(v14 + 8 * v13);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v14 + 8 * v13));
  ++*(_DWORD *)(v15 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, (PSLIST_ENTRY)ConnectionTuple);
  ++*(_DWORD *)(v15 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(__int64, __int64))(v15 + 56))(ConnectionTuple, v15);
}
