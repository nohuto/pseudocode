/*
 * XREFs of NtfsGetAllocationHint @ 0x1C0009230
 * Callers:
 *     NtfsAddAllocation @ 0x1C010E0AC (NtfsAddAllocation.c)
 *     NtfsGetNextHoleToFill @ 0x1C01102B0 (NtfsGetNextHoleToFill.c)
 * Callees:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C000A624 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsLookupAllocation @ 0x1C0012DB0 (NtfsLookupAllocation.c)
 */

__int64 __fastcall NtfsGetAllocationHint(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rdi
  __int64 v8; // r8
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0LL;
  v3 = -1LL;
  v9[0] = 0LL;
  v11 = 0LL;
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
    if ( (unsigned __int8)NtfsLookupAllocation(a1, a2, v8, &v10, v9) )
      return v10 + 1;
  }
  return v3;
}
