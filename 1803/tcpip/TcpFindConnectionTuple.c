/*
 * XREFs of TcpFindConnectionTuple @ 0x1C00F47B4
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00F63B8 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C00F7278 (TcpSelectWildcardPort.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C0106AF4 (TcpRemoveTimewaitTcbTuple.c)
 * Callees:
 *     INETADDR_ISEQUAL @ 0x1C00F10B0 (INETADDR_ISEQUAL.c)
 */

__int64 __fastcall TcpFindConnectionTuple(__int64 a1, __int16 *a2, ULONG_PTR a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v5; // rcx
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v8; // r8
  __int64 v9; // r8
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)(a1 + 8) + 160LL);
  v6 = 0LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable(v5, a3, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a1 + 8) + 160LL), &Context) )
  {
    if ( a2[27] == HIWORD(i[2].Linkage.Flink)
      && a2[13] == WORD1(i[1].Linkage.Flink)
      && INETADDR_ISEQUAL((__int64)&i[1], a2 + 12)
      && INETADDR_ISEQUAL(v8 + 52, a2 + 26) )
    {
      return v9;
    }
  }
  return v6;
}
