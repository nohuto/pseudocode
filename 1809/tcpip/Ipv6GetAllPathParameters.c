/*
 * XREFs of Ipv6GetAllPathParameters @ 0x1C00CAC80
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0065BFC (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IppFindPathUnderLock @ 0x1C00CAE9C (IppFindPathUnderLock.c)
 *     IppFindAddressOnInterface @ 0x1C00CAFC8 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C00CB06C (IppFillPathRod.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall Ipv6GetAllPathParameters(__int64 a1)
{
  __int64 v1; // r15
  int v3; // ecx
  __int64 PathUnderLock; // rdi
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v6; // rsi
  __int64 v7; // r14
  __int64 AddressOnInterface; // rax
  __int64 v9; // r15
  unsigned int ScopeId; // ebx
  int v11; // edi
  int v12; // esi
  KIRQL v13; // al
  unsigned int LockArray_high; // ebp
  KIRQL v15; // r12
  int v16; // ecx
  int v17; // ebx
  bool v18; // zf
  __int64 result; // rax
  volatile signed __int32 *Context; // [rsp+80h] [rbp+8h]
  __int64 v21; // [rsp+88h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 16);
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
    InterfaceForThread = IppFindInterfaceForThread((__int64)Ipv6Global, 0LL, 1, (_QWORD *)(v1 + 8));
    Context = InterfaceForThread;
    v6 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v7 = *(_QWORD *)InterfaceForThread;
      if ( (!*(_DWORD *)v1 || *(_DWORD *)v1 == *(_DWORD *)v7)
        && (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, v1 + 32), (v21 = AddressOnInterface) != 0) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          v9 = v1 + 16;
          ScopeId = IppGetScopeId(v6, v9);
          v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL);
          v12 = RtlCompute37Hash(
                  (unsigned int)g_37HashSeed,
                  v9,
                  *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL));
          v13 = KfRaiseIrql(2u);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v15 = v13;
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v7 + 768), LockArray_high);
          PathUnderLock = IppFindPathUnderLock(v7, v12 | 0x80000000, v9, ScopeId, Context, v21, v11);
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v7 + 776)) + 1LL) << 6)
                                                          + v7
                                                          + 768));
          KeLowerIrql(v15);
          v6 = Context;
          v16 = 0;
          AddressOnInterface = v21;
          if ( !PathUnderLock )
            v16 = -1073741275;
          v17 = v16;
        }
        else
        {
          v17 = -1073741275;
        }
        IppDereferenceLocalAddress(AddressOnInterface);
      }
      else
      {
        v17 = -1073741275;
      }
      IppDereferenceInterface((PVOID)v6);
      if ( v17 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01F3010 + 3));
        *(_DWORD *)(a1 + 48) = 0;
        *(_DWORD *)(a1 + 80) = 0;
        v18 = *(_DWORD *)(PathUnderLock + 80) == 0;
        *(_DWORD *)(PathUnderLock + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v18 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(PathUnderLock + 80), 0xFFFFFFFF) == 1 )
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
    return (unsigned int)v17;
  }
  return result;
}
