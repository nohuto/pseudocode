/*
 * XREFs of Ipv4SetAllPathParameters @ 0x1C00BAD00
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0040164 (IppGetScopeId.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C006B634 (IppAddOrRemoveBandwidthListeners.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFindOrCreatePath @ 0x1C0070720 (IppFindOrCreatePath.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByLuid @ 0x1C00904B0 (IppFindInterfaceByLuid.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 *     IppFindAddressOnInterface @ 0x1C00BBC08 (IppFindAddressOnInterface.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppFlushPaths @ 0x1C017C6E0 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1)
{
  __int64 v1; // r14
  int *v2; // r13
  __int64 v3; // rsi
  void *v4; // r12
  volatile signed __int32 *v5; // rdi
  __int64 v6; // r15
  unsigned int v7; // ebx
  int v9; // eax
  volatile signed __int32 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 result; // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v17; // eax
  __int64 v18; // rbp
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(int **)(a1 + 32);
  v3 = 0LL;
  v4 = 0LL;
  v19 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v9 = *(_DWORD *)(a1 + 48);
  if ( v9 < 0 )
    return 3221225485LL;
  if ( v9 <= 1 )
    return 3221225474LL;
  if ( v9 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread((__int64)Ipv4Global, 0LL, 1, (_QWORD *)(v1 + 8));
      v5 = InterfaceForThread;
      if ( !InterfaceForThread )
        return (unsigned int)-1073741275;
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **(_DWORD **)InterfaceForThread
        || (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, v1 + 20), (v3 = AddressOnInterface) == 0)
        || *(_DWORD *)(AddressOnInterface + 24) != 1 )
      {
        v7 = -1073741275;
LABEL_16:
        if ( v5 )
          IppDereferenceInterface((PVOID)v5);
        if ( v3 )
          IppDereferenceLocalAddress(v3);
        return v7;
      }
      ScopeId = IppGetScopeId(v5, v1 + 16);
      v13 = IppFindOrCreatePath(*(_QWORD *)v5, (void *)(v1 + 16), ScopeId, (__int64)v5, v3, &v19);
      v6 = v19;
      v7 = v13;
      if ( v13 >= 0 )
        v7 = IppAddOrRemoveBandwidthListeners(v19, v19 + 128, *v2, v2[1]);
    }
    else
    {
      v7 = -1073741811;
    }
    if ( !v6 )
      goto LABEL_16;
    v14 = v19;
    *(_DWORD *)(v19 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v14 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 80), 0xFFFFFFFF) != 1 )
      goto LABEL_16;
    IppCleanupPathForReuse(v19);
    FsbFree(v19);
LABEL_43:
    if ( v4 )
      IppDereferenceCompartment(v4);
    goto LABEL_16;
  }
  if ( v9 == 3 )
    return 3221225474LL;
  if ( v9 != 4 )
  {
    if ( v9 > 5 && v9 <= 7 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  result = (__int64)IppFindCompartmentById((__int64)Ipv4Global, *(_DWORD *)v1);
  v4 = (void *)result;
  if ( result )
  {
    if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
    {
      if ( *(_DWORD *)(a1 + 24) < 0x10u
        || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)Ipv4Global, (_QWORD *)(v1 + 8)),
            (v5 = InterfaceByLuid) != 0LL)
        && *(void **)InterfaceByLuid == v4 )
      {
        v17 = *(_DWORD *)(a1 + 24);
        v18 = v1 + 16;
        if ( v17 < 0x14 )
          v18 = 0LL;
        if ( v17 < 0x18 || (v3 = IppFindAddressOnInterface(v5, v1 + 20)) != 0 )
          IppFlushPaths(v4, v5, v18, v3, 0);
      }
    }
    goto LABEL_43;
  }
  return result;
}
