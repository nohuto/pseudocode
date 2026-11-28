/*
 * XREFs of TcpRemoveTimewaitTcbTuple @ 0x1C003F1AC
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C003EF88 (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     RtlReleaseScalableReadLock @ 0x1C009350C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0093674 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDEF0 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFindConnectionTuple @ 0x1C013BAC4 (TcpFindConnectionTuple.c)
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
  __int64 v20; // r9
  __int64 v21; // r8
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rbx
  char v27; // [rsp+50h] [rbp-A8h]
  unsigned int v28; // [rsp+54h] [rbp-A4h]
  _BYTE v29[80]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v30[2]; // [rsp+B0h] [rbp-48h] BYREF

  memset(v29, 0, sizeof(v29));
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
    LOBYTE(v11) = v27;
    v6 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(v4, v28, v11);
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
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 24LL),
          (unsigned int)&v29[52],
          a1 + 88,
          0,
          *(_WORD *)(a1 + 76));
        INETADDR_SETSOCKADDR(
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 24LL),
          (unsigned int)&v29[24],
          **(_QWORD **)(*(_QWORD *)(a1 + 80) + 16LL),
          0,
          *(_WORD *)(a1 + 74));
        ConnectionTuple = TcpFindConnectionTuple(a2, v29, *(_QWORD *)(a1 + 16));
        v13 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || *(_BYTE *)(a1 + 68))
          && (byte_1C020AC98 & 0x20) != 0 )
        {
          v30[1] = 0LL;
          v14 = *(_WORD *)(ConnectionTuple + 52);
          v30[0] = a1;
          SOCKADDR_SIZE(v14);
          v16 = SOCKADDR_SIZE(*v15);
          McTemplateK0pqbr1qbr3qq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
            (unsigned int)v30,
            a1,
            v16,
            v19,
            v17,
            v18,
            0,
            0);
        }
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), v13, 0LL);
        v21 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v22 = *(_DWORD *)TcpConnectionTuplePool - 1;
        if ( (unsigned int)v21 < *(_DWORD *)TcpConnectionTuplePool )
          v22 = v21;
        v23 = v22;
        v24 = *((_QWORD *)TcpConnectionTuplePool + 4);
        v25 = *(_QWORD *)(v24 + 8 * v23);
        if ( !*(_BYTE *)(v25 + 112) )
          PplpLazyInitializeLookasideList(TcpConnectionTuplePool, *(_QWORD *)(v24 + 8 * v23), v21, v20);
        ++*(_DWORD *)(v25 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v25) < *(_WORD *)(v25 + 16) )
        {
          LOWORD(v8) = (unsigned __int16)ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, (PSLIST_ENTRY)v13);
        }
        else
        {
          ++*(_DWORD *)(v25 + 32);
          LOWORD(v8) = (*(__int64 (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, __int64))(v25 + 56))(v13, v25);
        }
      }
    }
  }
  return v8;
}
