/*
 * XREFs of Ipv4SetAllPathParameters @ 0x1C017D640
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByLuid @ 0x1C002F878 (IppFindInterfaceByLuid.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppFindInterfaceForThread @ 0x1C008CE70 (IppFindInterfaceForThread.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppFindAddressOnInterface @ 0x1C01492EC (IppFindAddressOnInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C014CA00 (IppAddOrRemoveBandwidthListeners.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFlushPaths @ 0x1C014E258 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // r14
  int *v4; // r13
  const void *v5; // rsi
  void *v6; // r12
  _QWORD *v7; // rdi
  __int64 v8; // r15
  unsigned int v9; // ebx
  int v11; // eax
  __int64 result; // rax
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v14; // eax
  const void *v15; // rbp
  __int64 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF

  v3 = *(unsigned int **)(a1 + 16);
  v4 = *(int **)(a1 + 32);
  v5 = 0LL;
  v6 = 0LL;
  v24 = 0LL;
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
    if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1, (_QWORD *)v3 + 1);
      v7 = InterfaceForThread;
      if ( !InterfaceForThread )
        return (unsigned int)-1073741275;
      if ( *v3 && *v3 != *(_DWORD *)*InterfaceForThread
        || (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)v3 + 20),
            (v5 = (const void *)AddressOnInterface) == 0LL)
        || *(_DWORD *)(AddressOnInterface + 24) != 1 )
      {
        v9 = -1073741275;
LABEL_41:
        if ( v7 )
          IppDereferenceInterface(v7);
        if ( v5 )
          IppDereferenceLocalAddress((__int64)v5);
        return v9;
      }
      ScopeId = IppGetScopeId((unsigned int *)v7, (__int64)(v3 + 4));
      v19 = IppFindOrCreatePath(*v7, (IN6_ADDR *)v3 + 1, ScopeId, (__int64)v7, (__int64)v5, v21, v22, v23, 0LL, &v24);
      v8 = v24;
      v9 = v19;
      if ( v19 >= 0 )
        v9 = IppAddOrRemoveBandwidthListeners(v24, v24 + 184, *v4, v4[1]);
    }
    else
    {
      v9 = -1073741811;
    }
    if ( !v8 )
      goto LABEL_41;
    v20 = v24;
    *(_DWORD *)(v24 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v20 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 136), 0xFFFFFFFF) != 1 )
      goto LABEL_41;
    IppCleanupPathForReuse(v24);
    FsbFree(v24);
LABEL_39:
    if ( v6 )
      IppDereferenceCompartment(v6);
    goto LABEL_41;
  }
  if ( v11 == 3 )
    return 3221225474LL;
  if ( v11 != 4 )
  {
    if ( v11 <= 5 || v11 > 7 )
      return 3221225485LL;
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  result = IppFindCompartmentById((__int64)&Ipv4Global, *v3, a3);
  v6 = (void *)result;
  if ( result )
  {
    if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
    {
      if ( *(_DWORD *)(a1 + 24) < 0x10u
        || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)v3 + 1),
            (v7 = InterfaceByLuid) != 0LL)
        && *(void **)InterfaceByLuid == v6 )
      {
        v14 = *(_DWORD *)(a1 + 24);
        v15 = v3 + 4;
        if ( v14 < 0x14 )
          v15 = 0LL;
        if ( v14 < 0x18 || (v5 = (const void *)IppFindAddressOnInterface((__int64)v7, (char *)v3 + 20)) != 0LL )
          IppFlushPaths((__int64)v6, (__int64)v7, v15, v5);
      }
    }
    goto LABEL_39;
  }
  return result;
}
