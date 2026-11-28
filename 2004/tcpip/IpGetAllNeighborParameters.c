/*
 * XREFs of IpGetAllNeighborParameters @ 0x1C0057250
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0027800 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0028184 (IppGetThreadCompartmentInfo.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0028360 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C00584CC (IppFillNeighborParameters.c)
 *     IppDereferenceSubInterface @ 0x1C005865C (IppDereferenceSubInterface.c)
 *     IppFindNeighbor @ 0x1C00586A8 (IppFindNeighbor.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C005A388 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindInterfaceForThread @ 0x1C00915C8 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01619B4 (IppGetNextNeighborOnInterface.c)
 */

__int64 __fastcall IpGetAllNeighborParameters(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 Neighbor; // rdi
  __int64 v4; // r14
  size_t v5; // r15
  int v6; // ecx
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v8; // r8
  volatile signed __int32 *v9; // rbp
  __int64 v10; // rdx
  int v12; // ecx
  __int64 InterfaceForThread; // rax
  _QWORD *v14; // rbp
  __int64 NextNeighborOnInterface; // rax
  volatile signed __int32 *NextInterfaceForThread; // rax
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-28h]

  v1 = *(_QWORD **)(a1 + 16);
  Neighbor = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v17 = 0LL;
  v18 = 0LL;
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  IppGetThreadCompartmentInfo(v4, (__int64)&v17);
  v6 = *(_DWORD *)(a1 + 32);
  if ( v6 )
  {
    v12 = v6 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v1, 0, *(unsigned int *)(a1 + 24));
    }
    InterfaceForThread = IppFindInterfaceForThread(v4, &v17, 0LL, v1);
    v14 = (_QWORD *)InterfaceForThread;
    if ( !InterfaceForThread )
      goto LABEL_16;
    NextNeighborOnInterface = IppGetNextNeighborOnInterface(InterfaceForThread, v1 + 1, v1 + 2);
    while ( 1 )
    {
      Neighbor = NextNeighborOnInterface;
      IppDereferenceInterface(v14);
      if ( Neighbor )
        break;
LABEL_16:
      NextInterfaceForThread = IppGetNextInterfaceForThread(v4, (__int64)&v17, v1);
      v14 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      NextNeighborOnInterface = IppGetNextNeighborOnInterface(NextInterfaceForThread, v1 + 1, 0LL);
      *v1 = v14[2];
    }
  }
  else
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid(v4, v1, v1 + 1);
    v9 = SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      LOBYTE(v8) = 1;
      if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(**((_QWORD **)SubInterfaceByLuid + 1), &v17, v8) )
        Neighbor = IppFindNeighbor(*((_QWORD *)v9 + 1), v9, v1 + 2);
      IppDereferenceSubInterface((PVOID)v9);
    }
  }
  if ( !Neighbor )
    return *(_DWORD *)(a1 + 32) != 0 ? -2147483622 : -1073741275;
  v10 = *(_QWORD *)(Neighbor + 16);
  if ( *(_DWORD *)(a1 + 32) )
  {
    *v1 = *(_QWORD *)(*(_QWORD *)(v10 + 8) + 16LL);
    v1[1] = *(_QWORD *)(v10 + 16);
    memmove(v1 + 2, (const void *)(Neighbor + 136), v5);
  }
  IppFillNeighborParameters(Neighbor, *(_QWORD *)(a1 + 40), *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 72));
  IppDereferenceNeighbor(Neighbor);
  return 0LL;
}
