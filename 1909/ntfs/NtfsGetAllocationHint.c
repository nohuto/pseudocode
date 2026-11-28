/*
 * XREFs of NtfsGetAllocationHint @ 0x1C000DF04
 * Callers:
 *     NtfsGetNextHoleToFill @ 0x1C00EF820 (NtfsGetNextHoleToFill.c)
 *     NtfsAddAllocation @ 0x1C00EFD2C (NtfsAddAllocation.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000A28C (NtfsLookupAllocation.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C00160B4 (NtfsIsCompressionUnitFullyAllocated.c)
 */

__int64 __fastcall NtfsGetAllocationHint(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdi
  LONGLONG v8; // r8
  LONGLONG v9[5]; // [rsp+30h] [rbp-28h] BYREF
  LONGLONG v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  if ( a3 )
  {
    if ( *(_DWORD *)(a2 + 240) != 128
      || !*(_BYTE *)(a2 + 444)
      || (((1 << *(_BYTE *)(a2 + 446)) - 1) & a3) != 0
      || (unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, a2, (int)a3 - 1, 0, (__int64)&v11) )
    {
      v8 = a3 - 1;
    }
    else
    {
      if ( v11 <= 0 )
        return v3;
      v8 = v11 - (1LL << *(_BYTE *)(a2 + 446)) + a3 - 1;
    }
    if ( NtfsLookupAllocation(a1, a2, v8, &v10, v9) )
      return v10 + 1;
  }
  return v3;
}
