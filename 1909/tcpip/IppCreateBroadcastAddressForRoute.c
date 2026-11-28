/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C00BA2D8
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0020848 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x1C00BA424 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C00BA4B8 (CreateBroadcastAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rdi
  __int64 v4; // rbx
  int v6; // r9d
  int v7; // ebx
  int v8; // [rsp+20h] [rbp-60h]
  char v9; // [rsp+40h] [rbp-40h]
  char v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+70h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp-8h] BYREF
  unsigned __int8 v13; // [rsp+A0h] [rbp+20h] BYREF
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v3 = *(_BYTE **)(a3 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v14 = 0;
  if ( *(_QWORD *)(a3 + 144) )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 176))(
    a1,
    a2,
    &v11,
    &v13,
    0LL,
    0LL);
  if ( !v13
    || v13 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 160))(v11) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v6) = v3[401] >> 7;
  CreateBroadcastAddress(v11, v13, 4, v6, (__int64)&v14);
  v10 = 1;
  v9 = 0;
  LOBYTE(v8) = 17;
  v7 = IppFindOrCreateLocalAddress(
         *(_QWORD *)(*(_QWORD *)v3 + 40LL),
         &v14,
         4LL,
         v3,
         v8,
         -1,
         -1,
         8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 16LL) + 6LL),
         v9,
         0LL,
         v10,
         0LL,
         &v12);
  if ( v7 >= 0 )
    IppDereferenceLocalAddress(v12);
  IppMorphNeighborAtDpc(v3, &v14, 4LL);
  return (unsigned int)v7;
}
