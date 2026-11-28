/*
 * XREFs of TcpRemoveTimewaitTcbTuple @ 0x1C0106AF4
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C0106FA0 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     InetGetCompartmentContext @ 0x1C0078634 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqbqbqq @ 0x1C00EAD58 (McTemplateK0pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C00F47B4 (TcpFindConnectionTuple.c)
 */

__int16 __fastcall TcpRemoveTimewaitTcbTuple(__int64 a1, __int64 a2)
{
  __int64 CompartmentContext; // rax
  __int16 v5; // si
  unsigned __int16 v6; // dx
  int v7; // eax
  unsigned __int16 v8; // cx
  __int16 v9; // bx
  __int64 ConnectionTuple; // rsi
  ADDRESS_FAMILY *v11; // r11
  int v12; // r8d
  __int64 v13; // r10
  __int64 v14; // r11
  unsigned int v15; // r8d
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v21; // [rsp+20h] [rbp-C8h]
  __int16 v22[12]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v23[28]; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v24[28]; // [rsp+84h] [rbp-64h] BYREF
  GUID v25; // [rsp+A0h] [rbp-48h] BYREF

  CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 120));
  v5 = *(_WORD *)(a1 + 74);
  v6 = __ROR2__(v5, 8);
  v7 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 156LL);
  v8 = __ROR2__(v7, 8);
  if ( v8 )
  {
    if ( v6 >= v8 )
    {
      LOWORD(v7) = v8 + HIWORD(v7) - 1;
      if ( v6 <= (unsigned __int16)v7 )
      {
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL);
        INETADDR_SETSOCKADDR(v9, (__int64)v24, (__int128 *)(a1 + 88), 0, *(_WORD *)(a1 + 76));
        INETADDR_SETSOCKADDR(v9, (__int64)v23, **(__int128 ***)(*(_QWORD *)(a1 + 80) + 16LL), 0, v5);
        ConnectionTuple = TcpFindConnectionTuple(a2, v22, *(_QWORD *)(a1 + 16));
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || *(_BYTE *)(a1 + 68))
          && (dword_1C01E9F18 & 0x40) != 0 )
        {
          *(_QWORD *)&v25.Data1 = a1;
          *(_QWORD *)v25.Data4 = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
          LODWORD(v21) = SOCKADDR_SIZE(*v11);
          McTemplateK0pqbqbqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REMOVE_CONNECTION_TUPLE,
            &v25,
            a1,
            v21,
            v14,
            v12,
            v13,
            0,
            0);
        }
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v15 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v16 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v15 < *(_DWORD *)TcpConnectionTuplePool )
          v16 = v15;
        v17 = v16;
        v18 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v19 = *(_QWORD *)(v18 + 8 * v17);
        if ( !*(_BYTE *)(v19 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v18 + 8 * v17));
        ++*(_DWORD *)(v19 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
        {
          LOWORD(v7) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v19 + 32);
          LOWORD(v7) = (*(__int64 (__fastcall **)(__int64, __int64))(v19 + 56))(ConnectionTuple, v19);
        }
      }
    }
  }
  return v7;
}
