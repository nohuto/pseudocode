/*
 * XREFs of TcpSelectWildcardPort @ 0x1C01057EC
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0101B8C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00235AC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     TcpComputeHashKey @ 0x1C0064790 (TcpComputeHashKey.c)
 *     INETADDR_SETSOCKADDR @ 0x1C007DFD8 (INETADDR_SETSOCKADDR.c)
 *     InetGetCompartmentContext @ 0x1C0080BD0 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C00EFFD0 (InetInspectAcquirePort.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C00FD748 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0102FD8 (TcpFindConnectionTuple.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C01037BC (TcpInitializeWildcardPortSearch.c)
 */

__int64 __fastcall TcpSelectWildcardPort(
        __int64 a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 *a6,
        __int64 a7)
{
  unsigned int v10; // r15d
  int LockArray_high; // eax
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  PSLIST_ENTRY v17; // rsi
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdi
  unsigned int v23; // ebx
  unsigned __int16 v24; // r14
  unsigned __int16 v25; // r9
  __int128 *v26; // r8
  __int64 v27; // rdx
  unsigned __int16 v28; // r12
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  ULONG_PTR v31; // rdi
  unsigned __int16 v32; // r12
  int v33; // eax
  unsigned __int16 v34; // ax
  _RTL_DYNAMIC_HASH_TABLE *v35; // rcx
  ADDRESS_FAMILY v36; // cx
  UCHAR v37; // al
  int v38; // r8d
  __int64 v39; // r9
  __int64 v40; // r10
  unsigned int v41; // r8d
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v47; // [rsp+20h] [rbp-B1h]
  char *v48; // [rsp+30h] [rbp-A1h]
  __int64 NewIrql; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int16 v50; // [rsp+58h] [rbp-79h]
  int v51; // [rsp+5Ch] [rbp-75h]
  unsigned __int16 v52; // [rsp+60h] [rbp-71h]
  unsigned int v53; // [rsp+64h] [rbp-6Dh] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-69h]
  __int128 *v55; // [rsp+70h] [rbp-61h]
  __int64 v56; // [rsp+78h] [rbp-59h]
  __int64 v57; // [rsp+80h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  __int64 v59; // [rsp+A0h] [rbp-31h]
  unsigned __int16 *v60; // [rsp+A8h] [rbp-29h]
  GUID v61; // [rsp+B0h] [rbp-21h] BYREF

  v59 = a5;
  v60 = a6;
  v10 = -1073741303;
  v55 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v57 = a4;
  v53 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v56 = a1;
  v50 = a3;
  v12 = LockArray_high + 1;
  WORD1(NewIrql) = 0;
  v51 = 0;
  v13 = *(_DWORD *)TcpConnectionTuplePool - 1;
  if ( v12 < *(_DWORD *)TcpConnectionTuplePool )
    v13 = v12;
  v14 = v13;
  v15 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v16 = *(_QWORD *)(v15 + 8 * v14);
  if ( !*(_BYTE *)(v16 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v15 + 8 * v14));
  ++*(_DWORD *)(v16 + 20);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v16);
  if ( !v17 )
  {
    v18 = *(unsigned int *)(v16 + 44);
    v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v16 + 48);
    v20 = *(unsigned int *)(v16 + 40);
    v21 = *(unsigned int *)(v16 + 36);
    ++*(_DWORD *)(v16 + 24);
    v17 = (PSLIST_ENTRY)v19(v21, v18, v20, v16);
    if ( !v17 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v17[3].Next + 4, v55, 0, a3);
  v53 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a7 + 984))
                  + 148LL);
  v52 = __ROR2__(v53, 8);
  v22 = v57;
  v23 = HIWORD(v53);
  v24 = TcpInitializeWildcardPortSearch(a1, (__int64)v55, a3, v57, (unsigned __int16 *)&v53);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v22 + 24),
    (__int64)(&v17[1].Next + 1),
    **(__int128 ***)(a1 + 16),
    0,
    __ROR2__(v24, 8));
  LOBYTE(NewIrql) = KfRaiseIrql(2u);
  if ( (_WORD)v23 )
  {
    while ( 1 )
    {
      if ( HIWORD(v51) >= 3u )
        goto LABEL_29;
      v25 = v50;
      v26 = v55;
      v27 = v56;
      v28 = __ROR2__(v24, 8);
      *((_WORD *)&v17[1].Next + 5) = v28;
      Signature = (unsigned int)TcpComputeHashKey(v22, v27, (__int64)v26, v25, v28, 1);
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(Signature);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int16 *)v17, Signature);
      _InterlockedDecrement((volatile signed __int32 *)*LockPartitionAtDpcLevel + 2);
      if ( ConnectionTuple )
        goto LABEL_13;
      v31 = Signature;
      Signature = (ULONG_PTR)TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      if ( TcpFindConnectionTuple(Signature, (__int16 *)v17, v31) )
        break;
      if ( !v59 )
        goto LABEL_23;
      v48 = (char *)&NewIrql + 4;
      WORD2(NewIrql) = 0;
      v33 = InetInspectAcquirePort(0LL, (int)&v53, v59, v56, v28);
      if ( v33 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_29;
      }
      if ( v33 != 3 )
      {
LABEL_23:
        v34 = v50;
        v35 = (_RTL_DYNAMIC_HASH_TABLE *)(Signature + 24);
        *(_WORD *)(a7 + 112) = v28;
        *(_WORD *)(a7 + 114) = v34;
        RtlInsertEntryHashTable(v35, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v17, v31, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01FECA4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a7 + 690) & 0x200) != 0)
          && (byte_1C0206D48 & 0x10) != 0 )
        {
          *(_QWORD *)v61.Data4 = 0LL;
          v36 = WORD2(v17[3].Next);
          *(_QWORD *)&v61.Data1 = a7;
          SOCKADDR_SIZE(v36);
          v37 = SOCKADDR_SIZE(*((_WORD *)&v17[1].Next + 4));
          LODWORD(v48) = v38;
          LODWORD(v47) = v37;
          McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v61,
            a7,
            v47,
            v40,
            v48,
            v39,
            0,
            0,
            NewIrql);
        }
        v10 = 0;
        *v60 = v28;
        goto LABEL_29;
      }
      v24 = __ROR2__(WORD2(NewIrql), 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v32 = WORD1(NewIrql);
LABEL_16:
      if ( v32 >= (unsigned __int16)v23 )
        goto LABEL_29;
      v22 = v57;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
    ++v24;
    v32 = ++WORD1(NewIrql);
    if ( v24 >= v52 + v23 || v24 < v52 )
    {
      ++HIWORD(v51);
      v24 = v52;
    }
    goto LABEL_16;
  }
LABEL_29:
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    v41 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v42 = *(_DWORD *)TcpConnectionTuplePool - 1;
    if ( v41 < *(_DWORD *)TcpConnectionTuplePool )
      v42 = v41;
    v43 = v42;
    v44 = *((_QWORD *)TcpConnectionTuplePool + 4);
    v45 = *(_QWORD *)(v44 + 8 * v43);
    if ( !*(_BYTE *)(v45 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v44 + 8 * v43));
    ++*(_DWORD *)(v45 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v45) < *(_WORD *)(v45 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v45, v17);
    }
    else
    {
      ++*(_DWORD *)(v45 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v45 + 56))(v17, v45);
    }
  }
  return v10;
}
