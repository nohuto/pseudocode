/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C00F63B8
 * Callers:
 *     TcpLastAckToClosedStateTcb @ 0x1C00F54D0 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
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

__int16 __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int64 CompartmentContext; // rax
  __int16 v5; // bp
  unsigned __int16 v6; // dx
  int v7; // eax
  unsigned __int16 v8; // cx
  __int128 **v9; // rbx
  __int16 v10; // di
  __int64 ConnectionTuple; // rdi
  KIRQL v12; // bl
  ADDRESS_FAMILY *v13; // r11
  int v14; // r8d
  __int64 v15; // r10
  __int64 v16; // r11
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v23; // [rsp+20h] [rbp-D8h]
  __int16 v24[12]; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v25[28]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v26[28]; // [rsp+84h] [rbp-74h] BYREF
  GUID v27; // [rsp+A0h] [rbp-58h] BYREF

  CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 752));
  v5 = *(_WORD *)(a1 + 112);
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
        v9 = *(__int128 ***)(a1 + 24);
        v10 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        INETADDR_SETSOCKADDR(v10, (__int64)v26, v9[2], 0, *(_WORD *)(a1 + 114));
        INETADDR_SETSOCKADDR(v10, (__int64)v25, **((__int128 ***)*v9 + 2), 0, v5);
        ConnectionTuple = TcpFindConnectionTuple(a2, v24, *(_QWORD *)(a1 + 56));
        v12 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
          && (dword_1C01E9F18 & 0x40) != 0 )
        {
          *(_QWORD *)&v27.Data1 = a1;
          *(_QWORD *)v27.Data4 = 0LL;
          SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
          LODWORD(v23) = SOCKADDR_SIZE(*v13);
          McTemplateK0pqbqbqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REMOVE_CONNECTION_TUPLE,
            &v27,
            a1,
            v23,
            v16,
            v14,
            v15,
            0,
            0);
        }
        KeLowerIrql(v12);
        RtlRemoveEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(a2 + 8) + 160LL),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
          0LL);
        v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v18 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v17 < *(_DWORD *)TcpConnectionTuplePool )
          v18 = v17;
        v19 = v18;
        v20 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v21 = *(_QWORD *)(v20 + 8 * v19);
        if ( !*(_BYTE *)(v21 + 112) )
          PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v20 + 8 * v19));
        ++*(_DWORD *)(v21 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v21) < *(_WORD *)(v21 + 16) )
        {
          LOWORD(v7) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v21, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v21 + 32);
          LOWORD(v7) = (*(__int64 (__fastcall **)(__int64, __int64))(v21 + 56))(ConnectionTuple, v21);
        }
      }
    }
  }
  return v7;
}
