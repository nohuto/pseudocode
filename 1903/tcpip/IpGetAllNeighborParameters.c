/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C007B080
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0069D00 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C006A6A4 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006BBD8 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppFindNeighbor @ 0x1C007AFF4 (IppFindNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C007B190 (IppFillNeighborParameters.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01852AC (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _LIST_ENTRY **v1; // rbx
  _LIST_ENTRY **Neighbor; // rdi
  __int64 v4; // r14
  unsigned __int16 v5; // r15
  int v6; // ecx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v8; // r8
  volatile signed __int32 *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _LIST_ENTRY *v13; // rdx
  int v15; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v17; // rbp
  __int64 NextNeighborOnInterface; // rax
  volatile signed __int32 *NextInterfaceForThread; // rax
  _BYTE v20[24]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_LIST_ENTRY ***)(a1 + 16);
  Neighbor = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v20, 0, sizeof(v20));
  v5 = *(_WORD *)(*(_QWORD *)(v4 + 16) + 6LL);
  IppGetThreadCompartmentInfo(v4, (__int64)v20);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v15 = v6 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, v20, 0LL, v1);
    v17 = (_QWORD *)InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_16;
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
    while ( 1 )
    {
      Neighbor = (_LIST_ENTRY **)NextNeighborOnInterface;
      IppDereferenceInterface(v17);
      if ( Neighbor )
        break;
LABEL_16:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, (__int64)v20, v1);
      v17 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = (_LIST_ENTRY *)v17[2];
    }
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v9 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      LOBYTE(v8) = 1;
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), v20, v8) )
        Neighbor = IppFindNeighbor(*((_QWORD *)v9 + 1), (_LIST_ENTRY *)v9, v1 + 2);
      IppDereferenceSubInterface(v9, v10, v11, v12);
    }
  }
  if ( !Neighbor )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  v13 = Neighbor[2];
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = v13->Blink[1].Flink;
    v1[1] = v13[1].Flink;
    memmove(v1 + 2, Neighbor + 17, v5);
  }
  IppFillNeighborParameters(Neighbor, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 72));
  IppDereferenceNeighbor((__int64)Neighbor);
  return 0LL;
}
