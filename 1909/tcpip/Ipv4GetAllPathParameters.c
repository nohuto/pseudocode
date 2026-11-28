/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C00BCDF0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006EB9C (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007C8EC (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C00816D4 (CarReleaseCacheAwareReference.c)
 *     IppFindPathUnderLock @ 0x1C0094C10 (IppFindPathUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppFillPathRodUnderLock @ 0x1C00BD100 (IppFillPathRodUnderLock.c)
 *     IppFindAddressOnInterface @ 0x1C00BDB48 (IppFindAddressOnInterface.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r12
  int v3; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY PathUnderLock; // r15
  KIRQL v5; // di
  __int64 *i; // rdx
  volatile signed __int32 *v7; // r13
  __int64 v8; // r14
  __int64 AddressOnInterface; // rax
  __int64 v10; // r8
  const void *v11; // r15
  unsigned int ScopeId; // ebx
  unsigned int v13; // edi
  int v14; // esi
  KIRQL v15; // al
  int LockArray_high; // ebp
  KIRQL v17; // r12
  int v18; // eax
  int v19; // r14d
  __int64 v20; // r8
  unsigned int v21; // edi
  _LIST_ENTRY *Flink; // rbp
  KIRQL v23; // al
  int v24; // ebx
  KIRQL v25; // si
  _DWORD *v26; // rcx
  bool v27; // zf
  __int64 result; // rax
  _LIST_ENTRY *v30; // [rsp+88h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 32);
  PathUnderLock = 0LL;
  if ( v3 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v3 - 1) <= 1 )
      return 3221225474LL;
  }
  else
  {
    v5 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C0201838);
    for ( i = (__int64 *)qword_1C0201848; ; i = (__int64 *)*i )
    {
      if ( i == &qword_1C0201848 )
      {
        v7 = 0LL;
        goto LABEL_8;
      }
      v7 = (volatile signed __int32 *)(i - 19);
      if ( *(_QWORD *)(v1 + 8) == *(i - 17) )
        break;
    }
    _InterlockedIncrement(v7 + 36);
LABEL_8:
    _InterlockedDecrement(&dword_1C0201840);
    KeLowerIrql(v5);
    if ( !v7 )
      return (unsigned int)-1073741275;
    if ( !IppIsCompartmentAccessibleByThread(*(_QWORD *)v7, 0LL, 1) )
    {
      IppDereferenceInterface((PVOID)v7);
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = *(_QWORD *)v7;
      if ( (!*(_DWORD *)v1 || *(_DWORD *)v1 == *(_DWORD *)v8)
        && (AddressOnInterface = IppFindAddressOnInterface(v7, v1 + 20),
            v30 = (_LIST_ENTRY *)AddressOnInterface,
            (v10 = AddressOnInterface) != 0) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          v11 = (const void *)(v1 + 16);
          ScopeId = IppGetScopeId(v7, v1 + 16);
          v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL) + 6LL);
          v14 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  v11,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL) + 6LL));
          v15 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v17 = v15;
          RtlAcquireScalableReadLockAtDpcLevel((KSPIN_LOCK *)(v8 + 768), LockArray_high);
          PathUnderLock = IppFindPathUnderLock(v8, v14 | 0x80000000, v11, ScopeId, (unsigned int *)v7, v30, v13);
          _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)LockArray_high & *(_DWORD *)(v8 + 776))
                                                            + 1LL) << 6)
                                                          + v8
                                                          + 768));
          KeLowerIrql(v17);
          v10 = (__int64)v30;
          v18 = 0;
          v2 = a1;
          if ( !PathUnderLock )
            v18 = -1073741275;
          v19 = v18;
        }
        else
        {
          v19 = -1073741275;
        }
        if ( *(_DWORD *)(v10 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v10);
        }
        else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v10 + 32)) )
        {
          IppCleanupLocalAddress(v20);
        }
      }
      else
      {
        v19 = -1073741275;
      }
      IppDereferenceInterface((PVOID)v7);
      if ( v19 >= 0 )
      {
        if ( *(_QWORD *)(v2 + 56) )
        {
          v21 = *((unsigned __int16 *)off_1C01FD2F0 + 3);
          Flink = PathUnderLock->Linkage.Flink->Blink->Flink;
          v23 = KfRaiseIrql(2u);
          v24 = HIDWORD(KeGetPcr()[1].LockArray);
          v25 = v23;
          RtlAcquireScalableReadLockAtDpcLevel((KSPIN_LOCK *)&Flink[48], v24);
          IppFillPathRodUnderLock(v21);
          _InterlockedDecrement((volatile signed __int32 *)&Flink[4 * ((unsigned int)v24 & (__int64)Flink[48].Blink)
                                                                + 52]);
          KeLowerIrql(v25);
        }
        v26 = *(_DWORD **)(v2 + 40);
        if ( v26 )
        {
          v26[1] = PathUnderLock[6].Linkage.Flink != 0LL;
          *v26 = PathUnderLock[5].Signature != 0;
        }
        *(_DWORD *)(v2 + 80) = 0;
        v27 = LODWORD(PathUnderLock[3].Linkage.Blink) == 0;
        HIDWORD(PathUnderLock[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v27 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&PathUnderLock[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
        {
          IppCleanupPathForReuse(PathUnderLock);
          FsbFree(PathUnderLock);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v19;
  }
  return result;
}
