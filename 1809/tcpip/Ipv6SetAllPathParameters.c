/*
 * XREFs of Ipv6SetAllPathParameters @ 0x1C00CA8A0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppFindInterfaceByLuid @ 0x1C00603C8 (IppFindInterfaceByLuid.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C00CAA4C (IppAddOrRemoveBandwidthListeners.c)
 *     IppFindAddressOnInterface @ 0x1C00CAFC8 (IppFindAddressOnInterface.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C00DCFF0 (IppIsCompartmentAccessibleByThread.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppFlushPaths @ 0x1C017A938 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // r14
  unsigned int *v4; // r13
  __int64 v5; // rsi
  void *v6; // r12
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v11; // eax
  volatile signed __int32 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 v18; // r8
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v20; // eax
  unsigned int *v21; // rbp
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  v3 = *(unsigned int **)(a1 + 16);
  v4 = *(unsigned int **)(a1 + 32);
  v5 = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v11 = *(_DWORD *)(a1 + 48);
  if ( v11 < 0 )
    return 3221225485LL;
  if ( v11 <= 1 )
    return 3221225474LL;
  if ( v11 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 48 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread((__int64)Ipv6Global, 0LL, 1, (_QWORD *)v3 + 1);
      v7 = InterfaceForThread;
      if ( !InterfaceForThread )
        return (unsigned int)-1073741275;
      if ( *v3 && *v3 != **(_DWORD **)InterfaceForThread
        || (AddressOnInterface = IppFindAddressOnInterface(InterfaceForThread, v3 + 8), (v5 = AddressOnInterface) == 0)
        || *(_DWORD *)(AddressOnInterface + 24) != 1 )
      {
        v9 = -1073741275;
LABEL_16:
        if ( v7 )
          IppDereferenceInterface((PVOID)v7);
        if ( v5 )
          IppDereferenceLocalAddress(v5);
        return v9;
      }
      ScopeId = IppGetScopeId(v7, (__int64)(v3 + 4));
      v15 = IppFindOrCreatePath(*(_QWORD *)v7, (IN6_ADDR *)v3 + 1, ScopeId, (__int64)v7, v5, &v22);
      v8 = v22;
      v9 = v15;
      if ( v15 >= 0 )
        v9 = IppAddOrRemoveBandwidthListeners(v22, v22 + 128, *v4, v4[1]);
    }
    else
    {
      v9 = -1073741811;
    }
    if ( !v8 )
      goto LABEL_16;
    v16 = v22;
    *(_DWORD *)(v22 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v16 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 80), 0xFFFFFFFF) != 1 )
      goto LABEL_16;
    IppCleanupPathForReuse(v22);
    FsbFree(v22);
LABEL_43:
    if ( v6 )
      IppDereferenceCompartment(v6);
    goto LABEL_16;
  }
  if ( v11 == 3 )
    return 3221225474LL;
  if ( v11 != 4 )
  {
    if ( v11 > 5 && v11 <= 7 )
      return 3221225474LL;
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  result = IppFindCompartmentById(Ipv6Global, *v3, a3);
  v6 = (void *)result;
  if ( result )
  {
    LOBYTE(v18) = 1;
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(result, 0LL, v18) )
    {
      if ( *(_DWORD *)(a1 + 24) < 0x10u
        || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)Ipv6Global, (_QWORD *)v3 + 1),
            (v7 = InterfaceByLuid) != 0LL)
        && *(void **)InterfaceByLuid == v6 )
      {
        v20 = *(_DWORD *)(a1 + 24);
        v21 = v3 + 4;
        if ( v20 < 0x20 )
          v21 = 0LL;
        if ( v20 < 0x30 || (v5 = IppFindAddressOnInterface(v7, v3 + 8)) != 0 )
          IppFlushPaths(v6, v7, v21, v5, 0);
      }
    }
    goto LABEL_43;
  }
  return result;
}
