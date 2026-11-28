/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C01570C8
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C003BFD8 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppMorphNeighborAtDpc @ 0x1C0162A4C (IppMorphNeighborAtDpc.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 *     CreateBroadcastAddress @ 0x1C0167E10 (CreateBroadcastAddress.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rdi
  __int64 v4; // rbx
  bool v5; // zf
  int v6; // r9d
  int LocalAddress; // ebx
  __int64 v9; // [rsp+70h] [rbp-10h] BYREF
  __int64 v10; // [rsp+78h] [rbp-8h] BYREF
  unsigned __int8 v11; // [rsp+A0h] [rbp+20h] BYREF
  int v12; // [rsp+A8h] [rbp+28h] BYREF

  v3 = *(_BYTE **)(a3 + 48);
  v10 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v12 = 0;
  v9 = 0LL;
  v5 = *(_QWORD *)(a3 + 144) == 0LL;
  v11 = 0;
  if ( !v5 )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 184))(
    a1,
    a2,
    &v9,
    &v11,
    0LL,
    0LL);
  if ( !v11
    || v11 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 168))(v9) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v6) = v3[409] >> 7;
  CreateBroadcastAddress(v9, v11, 4, v6, (__int64)&v12);
  LocalAddress = IppFindOrCreateLocalAddress(
                   *(_QWORD *)(*(_QWORD *)v3 + 40LL),
                   (unsigned int)&v12,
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
                   (__int64)&v10);
  if ( LocalAddress >= 0 )
    IppDereferenceLocalAddress(v10);
  IppMorphNeighborAtDpc(v3, &v12, 4LL);
  return (unsigned int)LocalAddress;
}
