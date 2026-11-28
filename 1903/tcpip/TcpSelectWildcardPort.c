/*
 * XREFs of TcpSelectWildcardPort @ 0x1C013DF3C
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013A454 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     InetGetCompartmentContext @ 0x1C0040984 (InetGetCompartmentContext.c)
 *     TcpComputeHashKey @ 0x1C0040C08 (TcpComputeHashKey.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0091560 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BF4B8 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C0132E80 (InetInspectAcquirePort.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0136688 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFindConnectionTuple @ 0x1C013BAC4 (TcpFindConnectionTuple.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C013C034 (TcpInitializeWildcardPortSearch.c)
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
  unsigned int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  PSLIST_ENTRY v18; // rsi
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdi
  unsigned int v24; // ebx
  unsigned __int16 v25; // r14
  __int128 *v26; // r8
  __int64 v27; // rdx
  unsigned __int16 v28; // r12
  unsigned int v29; // eax
  volatile signed __int32 **LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  ULONG_PTR v32; // rdi
  unsigned __int16 v33; // r12
  int v34; // eax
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
  KIRQL NewIrql; // [rsp+50h] [rbp-81h]
  unsigned __int16 v50; // [rsp+52h] [rbp-7Fh]
  __int64 v52; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int16 v53; // [rsp+60h] [rbp-71h]
  unsigned int v54; // [rsp+64h] [rbp-6Dh] BYREF
  ULONG_PTR Signature; // [rsp+68h] [rbp-69h]
  __int128 *v56; // [rsp+70h] [rbp-61h]
  __int64 v57; // [rsp+78h] [rbp-59h]
  __int64 v58; // [rsp+80h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-49h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-31h]
  unsigned __int16 *v61; // [rsp+A8h] [rbp-29h]
  GUID v62; // [rsp+B0h] [rbp-21h] BYREF

  v60 = a5;
  v10 = -1073741303;
  v61 = a6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v56 = a2;
  v57 = a1;
  v58 = a4;
  v12 = LockArray_high + 1;
  v50 = 0;
  v13 = *(_DWORD *)TcpConnectionTuplePool;
  LODWORD(v52) = 0;
  v14 = v13 - 1;
  if ( v12 < v13 )
    v14 = v12;
  v15 = v14;
  v16 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v17 = *(_QWORD *)(v16 + 8 * v15);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v16 + 8 * v15));
  ++*(_DWORD *)(v17 + 20);
  v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
  if ( !v18 )
  {
    v19 = *(unsigned int *)(v17 + 44);
    v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48);
    v21 = *(unsigned int *)(v17 + 40);
    v22 = *(unsigned int *)(v17 + 36);
    ++*(_DWORD *)(v17 + 24);
    v18 = (PSLIST_ENTRY)v20(v22, v19, v21, v17);
    if ( !v18 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v18[3].Next + 4, v56, 0, a3);
  v54 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a7 + 920)) + 148LL);
  v53 = __ROR2__(v54, 8);
  v23 = v58;
  v24 = HIWORD(v54);
  v25 = TcpInitializeWildcardPortSearch(a1, (__int64)v56, a3, v58, (unsigned __int16 *)&v54);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v23 + 24),
    (__int64)(&v18[1].Next + 1),
    **(__int128 ***)(a1 + 16),
    0,
    __ROR2__(v25, 8));
  NewIrql = KfRaiseIrql(2u);
  if ( (_WORD)v24 )
  {
    while ( 1 )
    {
      if ( WORD1(v52) >= 3u )
        goto LABEL_29;
      v26 = v56;
      v27 = v57;
      v28 = __ROR2__(v25, 8);
      *((_WORD *)&v18[1].Next + 5) = v28;
      v29 = TcpComputeHashKey(v23, v27, (__int64)v26, a3, v28, 1);
      Signature = v29;
      LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v29);
      ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int16 *)v18, Signature);
      _InterlockedDecrement(*LockPartitionAtDpcLevel + 2);
      if ( ConnectionTuple )
        goto LABEL_13;
      v32 = Signature;
      Signature = (ULONG_PTR)TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
      if ( TcpFindConnectionTuple(Signature, (__int16 *)v18, v32) )
        break;
      if ( !v60 )
        goto LABEL_23;
      v48 = (char *)&v52 + 4;
      v34 = InetInspectAcquirePort(0LL, (int)&v54, v60, v57, v28);
      if ( v34 == 1 )
      {
        v10 = -1073741790;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        goto LABEL_29;
      }
      if ( v34 != 3 )
      {
LABEL_23:
        v35 = (_RTL_DYNAMIC_HASH_TABLE *)(Signature + 24);
        *(_WORD *)(a7 + 112) = v28;
        *(_WORD *)(a7 + 114) = a3;
        RtlInsertEntryHashTable(v35, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v18, v32, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a7 + 642) & 0x200) != 0)
          && (byte_1C020AC98 & 0x10) != 0 )
        {
          *(_QWORD *)v62.Data4 = 0LL;
          v36 = WORD2(v18[3].Next);
          *(_QWORD *)&v62.Data1 = a7;
          SOCKADDR_SIZE(v36);
          v37 = SOCKADDR_SIZE(*((_WORD *)&v18[1].Next + 4));
          LODWORD(v48) = v38;
          LODWORD(v47) = v37;
          McTemplateK0pqbr1qbr3qq(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INSERT_CONNECTION_TUPLE,
            &v62,
            a7,
            v47,
            v40,
            v48,
            v39,
            0,
            0,
            NewIrql,
            v52);
        }
        v10 = 0;
        *v61 = v28;
        goto LABEL_29;
      }
      v25 = __ROR2__(WORD2(v52), 8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v33 = v50;
LABEL_16:
      if ( v33 >= (unsigned __int16)v24 )
        goto LABEL_29;
      v23 = v58;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_13:
    ++v25;
    v33 = ++v50;
    if ( v25 >= v53 + v24 || v25 < v53 )
    {
      ++WORD1(v52);
      v25 = v53;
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
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v45, v18);
    }
    else
    {
      ++*(_DWORD *)(v45 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v45 + 56))(v18, v45);
    }
  }
  return v10;
}
