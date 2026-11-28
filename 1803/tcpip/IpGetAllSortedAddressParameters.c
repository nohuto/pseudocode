/*
 * XREFs of IpGetAllSortedAddressParameters @ 0x1C002E380
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002E7E4 (IppCreateSortedAddressPairsEx.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IpGetAllSortedAddressParameters(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rbx
  void *v4; // rsi
  __int64 CompartmentById; // rax
  __int64 v6; // r8
  void *v7; // rdi
  unsigned int SortedAddressPairs; // ebx

  v3 = *(unsigned int **)(a1 + 16);
  v4 = *(void **)(a1 + 56);
  if ( !(_BYTE)Ipv6Global )
    return 3221225659LL;
  if ( *(_DWORD *)(a1 + 32) || !v4 )
    return 3221225485LL;
  CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *v3, a3);
  v7 = (void *)CompartmentById;
  if ( !CompartmentById )
    return 3221226021LL;
  if ( *v3 && (LOBYTE(v6) = 1, !(unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, v6)) )
  {
    SortedAddressPairs = -1073741275;
  }
  else
  {
    memset(v4, 0, 0x4658uLL);
    SortedAddressPairs = IppCreateSortedAddressPairsEx(
                           (_DWORD)v7,
                           v3[3502],
                           (_DWORD)v4,
                           (int)v4 + 14000,
                           (__int64)(v3 + 1),
                           v3[3501],
                           (__int64)v4 + 14004,
                           (__int64)v4 + 18004);
  }
  IppDereferenceCompartment(v7);
  return SortedAddressPairs;
}
