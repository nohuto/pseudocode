/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C014CF6C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppMorphNeighborAtDpc @ 0x1C01582B4 (IppMorphNeighborAtDpc.c)
 *     IppFindOrCreateLocalAddress @ 0x1C015AC58 (IppFindOrCreateLocalAddress.c)
 *     CreateBroadcastAddress @ 0x1C015D584 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rdi
  __int64 v4; // rbx
  int v5; // r9d
  int LocalAddress; // ebx
  __int64 v8; // [rsp+70h] [rbp-18h] BYREF
  __int64 v9; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int8 v10; // [rsp+A0h] [rbp+18h] BYREF
  char v11; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_BYTE **)(a3 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_QWORD *)(a3 + 144) )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 192))(
    a1,
    a2,
    &v8,
    &v10,
    0LL,
    0LL);
  if ( !v10
    || v10 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 176))(v8) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v5) = v3[401] >> 7;
  CreateBroadcastAddress(v8, v10, 4, v5, (__int64)&v11);
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)v3 + 40LL),
                   (unsigned int)&v11,
                   4,
                   (_DWORD)v3,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL),
                   0,
                   0LL,
                   1,
                   0LL,
                   (__int64)&v9);
  if ( LocalAddress >= 0 )
    IppDereferenceLocalAddress(v9);
  IppMorphNeighborAtDpc(v3, &v11, 4LL);
  return (unsigned int)LocalAddress;
}
