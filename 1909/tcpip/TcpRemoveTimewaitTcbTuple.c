/*
 * XREFs of TcpRemoveTimewaitTcbTuple @ 0x1C00644D4
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00642B0 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0135FF8 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFindConnectionTuple @ 0x1C013B454 (TcpFindConnectionTuple.c)
 */

__int16 __fastcall TcpRemoveTimewaitTcbTuple(__int64 a1, __int64 a2)
{
  PKSPIN_LOCK v4; // rdi
  unsigned int v5; // esi
  KSPIN_LOCK v6; // rsi
  unsigned __int16 v7; // dx
  int v8; // eax
  unsigned __int16 v9; // cx
  __int64 CompartmentUnderLock; // rax
  __int64 v11; // r8
  __int64 ConnectionTuple; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v13; // rdi
  ADDRESS_FAMILY v14; // cx
  ADDRESS_FAMILY *v15; // r11
  UCHAR v16; // al
  int v17; // r8d
  __int64 v18; // r10
  __int64 v19; // r11
  unsigned int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  char v26; // [rsp+50h] [rbp-A8h]
  unsigned int v27; // [rsp+54h] [rbp-A4h]
  _BYTE v28[80]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v29[2]; // [rsp+B0h] [rbp-48h] BYREF

  memset(v28, 0, sizeof(v28));
  v4 = TcpCompartmentSet;
  v5 = **(_DWORD **)(a1 + 120);
  if ( v5 == 1 )
  {
    v6 = TcpCompartmentSet[41];
  }
  else
  {
    RtlAcquireScalableReadLock(TcpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v4, v5, 0LL);
    LOBYTE(v11) = v26;
    v6 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(v4, v27, v11);
  }
  v7 = __ROR2__(*(_WORD *)(a1 + 74), 8);
  v8 = *(_DWORD *)(**(_QWORD **)(v6 + 32) + 148LL);
  v9 = __ROR2__(v8, 8);
  if ( v9 )
  {
    if ( v7 >= v9 )
    {
      LOWORD(v8) = v9 + HIWORD(v8) - 1;
      if ( v7 <= (unsigned __int16)v8 )
      {
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
          (__int64)&v28[52],
          (__int128 *)(a1 + 88),
          0,
          *(_WORD *)(a1 + 76));
        INETADDR_SETSOCKADDR(
          *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
          (__int64)&v28[24],
          **(__int128 ***)(*(_QWORD *)(a1 + 80) + 16LL),
          0,
          *(_WORD *)(a1 + 74));
        ConnectionTuple = TcpFindConnectionTuple(a2, v28, *(_QWORD *)(a1 + 16));
        v13 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || *(_BYTE *)(a1 + 68))
          && (byte_1C020ACB8 & 0x20) != 0 )
        {
          v29[1] = 0LL;
          v14 = *(_WORD *)(ConnectionTuple + 52);
          v29[0] = a1;
          SOCKADDR_SIZE(v14);
          v16 = SOCKADDR_SIZE(*v15);
          McTemplateK0pqbr1qbr3qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v29,
            a1,
            v16,
            v19,
            v17,
            v18,
            0,
            0);
        }
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), v13, 0LL);
        v20 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
        v21 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( v20 < *(_DWORD *)TcpConnectionTuplePool )
          v21 = v20;
        v22 = v21;
        v23 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v24 = *(_QWORD *)(v23 + 8 * v22);
        if ( !*(_BYTE *)(v24 + 112) )
          PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v23 + 8 * v22));
        ++*(_DWORD *)(v24 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v24) < *(_WORD *)(v24 + 16) )
        {
          LOWORD(v8) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v24, (PSLIST_ENTRY)v13);
        }
        else
        {
          ++*(_DWORD *)(v24 + 32);
          LOWORD(v8) = (*(__int64 (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, __int64))(v24 + 56))(v13, v24);
        }
      }
    }
  }
  return v8;
}
