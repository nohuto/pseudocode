/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x1C00B2B3C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B2C98 (IppMorphNeighborAtDpc.c)
 *     CreateBroadcastAddress @ 0x1C00B2D1C (CreateBroadcastAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // rdi
  __int64 v4; // rbx
  int v6; // r9d
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // [rsp+20h] [rbp-68h]
  int v10; // [rsp+30h] [rbp-58h]
  int v11; // [rsp+38h] [rbp-50h]
  char v12; // [rsp+40h] [rbp-48h]
  char v13; // [rsp+50h] [rbp-38h]
  __int64 v14; // [rsp+70h] [rbp-18h] BYREF
  __int64 v15; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int8 v16; // [rsp+A0h] [rbp+18h] BYREF
  char v17; // [rsp+A8h] [rbp+20h] BYREF

  v3 = *(_BYTE **)(a3 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( *(_QWORD *)(a3 + 144) )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v4 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v4 + 184))(
    a1,
    a2,
    &v14,
    &v16,
    0LL,
    0LL);
  if ( !v16
    || v16 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v4 + 168))(v14) == 3 )
  {
    return 0LL;
  }
  LOBYTE(v6) = v3[401] >> 7;
  CreateBroadcastAddress(v14, v16, 4, v6, (__int64)&v17);
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  v13 = 1;
  v12 = 0;
  v11 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  v10 = -1;
  LOBYTE(v9) = 17;
  v8 = IppFindOrCreateLocalAddress(v7, &v17, 4LL, v3, v9, -1, v10, v11, v12, 0LL, v13, 0LL, &v15);
  if ( v8 >= 0 )
    IppDereferenceLocalAddress(v15);
  IppMorphNeighborAtDpc(v3, &v17, 4LL);
  return (unsigned int)v8;
}
