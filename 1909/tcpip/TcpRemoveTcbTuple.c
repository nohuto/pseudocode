/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C013CA3C
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     InetGetCompartmentContext @ 0x1C0065A54 (InetGetCompartmentContext.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0135FF8 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFindConnectionTuple @ 0x1C013B454 (TcpFindConnectionTuple.c)
 */

__int16 __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int64 CompartmentContext; // rax
  unsigned __int16 v5; // dx
  int v6; // eax
  unsigned __int16 v7; // cx
  __int64 ConnectionTuple; // rdi
  KIRQL v9; // bp
  ADDRESS_FAMILY v10; // cx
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
  __int16 v22[40]; // [rsp+50h] [rbp-98h] BYREF
  GUID v23; // [rsp+A0h] [rbp-48h] BYREF

  memset(v22, 0, sizeof(v22));
  CompartmentContext = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 920));
  v5 = __ROR2__(*(_WORD *)(a1 + 112), 8);
  v6 = *(_DWORD *)(*(_QWORD *)CompartmentContext + 148LL);
  v7 = __ROR2__(v6, 8);
  if ( v7 )
  {
    if ( v5 >= v7 )
    {
      LOWORD(v6) = v7 + HIWORD(v6) - 1;
      if ( v5 <= (unsigned __int16)v6 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)&v22[26],
          *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 114));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
          (__int64)&v22[12],
          **(__int128 ***)(**(_QWORD **)(a1 + 24) + 16LL),
          0,
          *(_WORD *)(a1 + 112));
        ConnectionTuple = TcpFindConnectionTuple(a2, v22, *(_QWORD *)(a1 + 56));
        v9 = KfRaiseIrql(2u);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
          && (byte_1C020ACB8 & 0x20) != 0 )
        {
          *(_QWORD *)v23.Data4 = 0LL;
          v10 = *(_WORD *)(ConnectionTuple + 52);
          *(_QWORD *)&v23.Data1 = a1;
          SOCKADDR_SIZE(v10);
          LODWORD(v21) = SOCKADDR_SIZE(*v11);
          McTemplateK0pqbr1qbr3qq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_REMOVE_CONNECTION_TUPLE,
            &v23,
            a1,
            v21,
            v14,
            v12,
            v13,
            0,
            0);
        }
        KeLowerIrql(v9);
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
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
          LOWORD(v6) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, (PSLIST_ENTRY)ConnectionTuple);
        }
        else
        {
          ++*(_DWORD *)(v19 + 32);
          LOWORD(v6) = (*(__int64 (__fastcall **)(__int64, __int64))(v19 + 56))(ConnectionTuple, v19);
        }
      }
    }
  }
  return v6;
}
