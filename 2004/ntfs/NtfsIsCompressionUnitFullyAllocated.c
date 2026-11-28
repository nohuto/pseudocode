/*
 * XREFs of NtfsIsCompressionUnitFullyAllocated @ 0x1C0016A68
 * Callers:
 *     NtfsGetAllocationHint @ 0x1C0015674 (NtfsGetAllocationHint.c)
 *     NtfsFreeReservedClusters @ 0x1C0016718 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C001F1F0 (NtfsLookupAllocation.c)
 */

char __fastcall NtfsIsCompressionUnitFullyAllocated(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        char a4,
        signed __int64 *a5)
{
  int v7; // edi
  int v8; // r15d
  signed __int64 v9; // rbx
  signed __int64 v10; // r14
  unsigned __int64 v11; // r12
  char v12; // dl
  signed __int64 v13; // rcx
  bool v14; // cc
  signed __int64 v16; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  signed __int64 i; // [rsp+48h] [rbp-40h]

  v17 = 0LL;
  v16 = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL);
  v11 = -(int)v10 & a3;
  if ( a4 )
  {
    v7 = 0x40000;
    v8 = *(_DWORD *)(a1 + 16) & 0x40000;
    *(_DWORD *)(a1 + 16) |= 0x40000u;
  }
  v12 = NtfsLookupAllocation(a1, a2, v11, &v17, &v16);
  if ( v12 )
  {
    v13 = v16;
    v9 = v16;
    for ( i = v16; ; i = v9 )
    {
      v14 = v9 <= v10;
      if ( v9 >= v10 )
        break;
      v11 += v13;
      v12 = NtfsLookupAllocation(a1, a2, v11, &v17, &v16);
      if ( !v12 )
      {
        v14 = v9 <= v10;
        break;
      }
      v13 = v16;
      v9 += v16;
    }
    if ( !v14 )
      v9 = v10;
    i = v9;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 16) = v8 | *(_DWORD *)(a1 + 16) & ~v7;
  if ( a5 )
    *a5 = v9;
  return v12;
}
