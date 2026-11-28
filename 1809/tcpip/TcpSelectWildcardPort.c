/*
 * XREFs of TcpSelectWildcardPort @ 0x1C013B4AC
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013789C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C005E0F0 (TcpComputeHashKey.c)
 *     InetGetCompartmentContext @ 0x1C0096C1C (InetGetCompartmentContext.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     InetInspectAcquirePort @ 0x1C0130540 (InetInspectAcquirePort.c)
 *     McTemplateK0pqbr1qbr3qq @ 0x1C0133DB4 (McTemplateK0pqbr1qbr3qq.c)
 *     TcpFindConnectionTuple @ 0x1C0138E70 (TcpFindConnectionTuple.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C013910C (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpInitializeWildcardPortSearch @ 0x1C013973C (TcpInitializeWildcardPortSearch.c)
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
  unsigned int v10; // r12d
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  PSLIST_ENTRY v16; // rsi
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(__int64, __int64, __int64, __int64); // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned int v21; // edi
  unsigned __int16 v22; // bx
  unsigned __int16 v23; // r14
  bool i; // cf
  __int128 *v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 v28; // r13
  unsigned int v29; // eax
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  __int64 ConnectionTuple; // rax
  ULONG_PTR v32; // rdi
  unsigned __int16 v33; // di
  int v34; // eax
  ULONG_PTR v35; // rcx
  UCHAR v36; // al
  int v37; // r8d
  __int64 v38; // r9
  __int64 v39; // r10
  unsigned int v40; // r8d
  unsigned int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v46; // [rsp+20h] [rbp-B1h]
  char *v47; // [rsp+30h] [rbp-A1h]
  KIRQL NewIrql; // [rsp+50h] [rbp-81h]
  unsigned __int16 v49; // [rsp+52h] [rbp-7Fh]
  __int64 v51; // [rsp+58h] [rbp-79h] BYREF
  int v52; // [rsp+60h] [rbp-71h]
  ULONG CurrentProcessorNumber; // [rsp+64h] [rbp-6Dh]
  unsigned int v54; // [rsp+68h] [rbp-69h] BYREF
  unsigned int v55; // [rsp+6Ch] [rbp-65h]
  ULONG_PTR Signature; // [rsp+70h] [rbp-61h]
  __int128 *v57; // [rsp+78h] [rbp-59h]
  __int64 v58; // [rsp+80h] [rbp-51h]
  __int64 v59; // [rsp+88h] [rbp-49h]
  __int64 v60; // [rsp+90h] [rbp-41h]
  unsigned __int16 *v61; // [rsp+98h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-31h] BYREF
  GUID v63; // [rsp+B8h] [rbp-19h] BYREF

  v60 = a5;
  v61 = a6;
  v10 = -1073741303;
  v59 = a1;
  LODWORD(v51) = 0;
  v52 = 0;
  v58 = a4;
  v57 = a2;
  v49 = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v11 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v12 = *(_DWORD *)TcpConnectionTuplePool - 1;
  if ( v11 < *(_DWORD *)TcpConnectionTuplePool )
    v12 = v11;
  v13 = v12;
  v14 = *((_QWORD *)TcpConnectionTuplePool + 4);
  v15 = *(_QWORD *)(v14 + 8 * v13);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v14 + 8 * v13));
  ++*(_DWORD *)(v15 + 20);
  v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
  if ( !v16 )
  {
    v17 = *(unsigned int *)(v15 + 44);
    v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v15 + 48);
    v19 = *(unsigned int *)(v15 + 40);
    v20 = *(unsigned int *)(v15 + 36);
    ++*(_DWORD *)(v15 + 24);
    v16 = (PSLIST_ENTRY)v18(v20, v17, v19, v15);
    if ( !v16 )
      return (unsigned int)-1073741801;
  }
  INETADDR_SETSOCKADDR(*(_WORD *)(a4 + 24), (__int64)&v16[3].Next + 4, v57, v52, a3);
  v54 = *(_DWORD *)(*(_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a7 + 960)) + 148LL);
  v21 = HIWORD(v54);
  v55 = HIWORD(v54);
  v22 = __ROR2__(v54, 8);
  v23 = TcpInitializeWildcardPortSearch(a1, (__int64)v57, a3, v58, (unsigned __int16 *)&v54);
  INETADDR_SETSOCKADDR(
    *(_WORD *)(v58 + 24),
    (__int64)(&v16[1].Next + 1),
    **(__int128 ***)(a1 + 16),
    v52,
    __ROR2__(v23, 8));
  NewIrql = KfRaiseIrql(2u);
  for ( i = (_WORD)v21 != 0; i && WORD1(v51) < 3u; i = v33 < (unsigned __int16)v55 )
  {
    v25 = v57;
    v26 = v59;
    v27 = v58;
    v28 = __ROR2__(v23, 8);
    *((_WORD *)&v16[1].Next + 5) = v28;
    v29 = TcpComputeHashKey(v27, v26, (__int64)v25, a3, v28, 1);
    Signature = v29;
    LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v29, CurrentProcessorNumber);
    ConnectionTuple = TcpFindConnectionTuple((__int64)LockPartitionAtDpcLevel, (__int16 *)v16, Signature);
    _InterlockedDecrement((volatile signed __int32 *)&(*LockPartitionAtDpcLevel)[8
                                                                               * (CurrentProcessorNumber & (_DWORD)(*LockPartitionAtDpcLevel)[1])
                                                                               + 8]);
    if ( ConnectionTuple )
      goto LABEL_14;
    v32 = Signature;
    Signature = (ULONG_PTR)TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
    if ( TcpFindConnectionTuple(Signature, (__int16 *)v16, v32) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
LABEL_14:
      ++v23;
      v33 = ++v49;
      if ( v23 >= v22 + (unsigned int)(unsigned __int16)v55 || v23 < v22 )
      {
        ++WORD1(v51);
        v23 = v22;
      }
      continue;
    }
    if ( !v60 )
      goto LABEL_23;
    v47 = (char *)&v51 + 4;
    v34 = InetInspectAcquirePort(0LL, (int)&v54, v60, v59, v28);
    if ( v34 == 1 )
    {
      v10 = -1073741790;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      break;
    }
    if ( v34 != 3 )
    {
LABEL_23:
      v35 = Signature;
      *(_WORD *)(a7 + 114) = a3;
      *(_WORD *)(a7 + 112) = v28;
      *(_WORD *)(a7 + 122) |= 0x2000u;
      *(_QWORD *)(a7 + 56) = v32;
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v35 + 8) + 160LL),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v16,
        v32,
        0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a7 + 690) & 0x200) != 0)
        && (byte_1C0206F38 & 0x10) != 0 )
      {
        *(_QWORD *)&v63.Data1 = a7;
        *(_QWORD *)v63.Data4 = 0LL;
        SOCKADDR_SIZE(WORD2(v16[3].Next));
        v36 = SOCKADDR_SIZE(*((_WORD *)&v16[1].Next + 4));
        LODWORD(v47) = v37;
        LODWORD(v46) = v36;
        McTemplateK0pqbr1qbr3qq(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INSERT_CONNECTION_TUPLE,
          &v63,
          a7,
          v46,
          v39,
          v47,
          v38,
          0,
          0,
          NewIrql,
          v51);
      }
      v10 = 0;
      *v61 = v28;
      break;
    }
    v23 = __ROR2__(WORD2(v51), 8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v33 = v49;
  }
  KeLowerIrql(NewIrql);
  if ( v10 )
  {
    v40 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v41 = *(_DWORD *)TcpConnectionTuplePool - 1;
    if ( v40 < *(_DWORD *)TcpConnectionTuplePool )
      v41 = v40;
    v42 = v41;
    v43 = *((_QWORD *)TcpConnectionTuplePool + 4);
    v44 = *(_QWORD *)(v43 + 8 * v42);
    if ( !*(_BYTE *)(v44 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v43 + 8 * v42));
    ++*(_DWORD *)(v44 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v44) < *(_WORD *)(v44 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v44, v16);
    }
    else
    {
      ++*(_DWORD *)(v44 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v44 + 56))(v16, v44);
    }
  }
  return v10;
}
