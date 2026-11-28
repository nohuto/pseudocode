/*
 * XREFs of NtfsIsCompressionUnitFullyAllocated @ 0x1C001BFAC
 * Callers:
 *     NtfsGetAllocationHint @ 0x1C0005454 (NtfsGetAllocationHint.c)
 *     NtfsFreeReservedClusters @ 0x1C001BC70 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C0020540 (NtfsReserveClusters.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C001241C (NtfsLookupAllocation.c)
 */

char __fastcall NtfsIsCompressionUnitFullyAllocated(__int64 a1, __int64 a2, unsigned __int64 a3, char a4, LONGLONG *a5)
{
  LONGLONG v8; // rbx
  signed __int64 v9; // rsi
  LONGLONG v10; // r14
  char v11; // dl
  LONGLONG v12; // rcx
  bool v13; // cc
  int v15; // [rsp+34h] [rbp-54h]
  LONGLONG v16; // [rsp+38h] [rbp-50h] BYREF
  LONGLONG i; // [rsp+40h] [rbp-48h]
  LONGLONG v18[8]; // [rsp+48h] [rbp-40h] BYREF
  int v19; // [rsp+98h] [rbp+10h]

  v8 = 0LL;
  v9 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 436) + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 488LL);
  v10 = -(int)v9 & a3;
  if ( a4 )
  {
    v19 = 0x40000;
    v15 = *(_DWORD *)(a1 + 12) & 0x40000;
    *(_DWORD *)(a1 + 12) |= 0x40000u;
  }
  v11 = NtfsLookupAllocation(a1, a2, v10, v18, &v16);
  if ( v11 )
  {
    v12 = v16;
    v8 = v16;
    for ( i = v16; ; i = v8 )
    {
      v13 = v8 <= v9;
      if ( v8 >= v9 )
        break;
      v10 += v12;
      v11 = NtfsLookupAllocation(a1, a2, v10, v18, &v16);
      if ( !v11 )
      {
        v13 = v8 <= v9;
        break;
      }
      v12 = v16;
      v8 += v16;
    }
    if ( !v13 )
      v8 = v9;
    i = v8;
  }
  if ( a4 )
    *(_DWORD *)(a1 + 12) = v15 | *(_DWORD *)(a1 + 12) & ~v19;
  if ( a5 )
    *a5 = v8;
  return v11;
}
