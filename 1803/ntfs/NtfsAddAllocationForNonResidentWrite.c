/*
 * XREFs of NtfsAddAllocationForNonResidentWrite @ 0x1C0022090
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsAddSparseAllocation @ 0x1C0197528 (NtfsAddSparseAllocation.c)
 */

__int64 __fastcall NtfsAddAllocationForNonResidentWrite(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int8 v9; // r11
  __int64 v10; // r9
  int v11; // ecx
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 result; // rax
  int v15; // r8d
  __int64 v16; // rbx

  v9 = 1;
  if ( *(__int16 *)(a3 + 444) >= 0 || (v10 = a5 & -*(_DWORD *)(a3 + 436), v10 <= *(_QWORD *)(a3 + 40)) )
    v10 = *(_QWORD *)(a3 + 24);
  if ( (*(_DWORD *)(a3 + 184) & 0x80000) != 0 )
  {
    v15 = *(_DWORD *)(a3 + 436);
    if ( a5 - *(_QWORD *)(a3 + 40) > (unsigned int)(2 * v15) )
      v10 = a5 & -v15;
  }
  else
  {
    v11 = *(_DWORD *)(a3 + 436);
    if ( v11 )
    {
      v9 = 0;
      v12 = -v11 & (a6 + v11 - 1);
      goto LABEL_6;
    }
  }
  v12 = a6;
LABEL_6:
  v13 = v12 - v10;
  result = NtfsAddAllocation(
             a1,
             (v13 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 472LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL) + 480LL),
             v9,
             a4);
  _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
  if ( *(__int16 *)(a3 + 444) < 0 && v13 < 0x40000 )
  {
    result = *(_QWORD *)(a3 + 176);
    v16 = v13 << 8;
    if ( *(_QWORD *)(result + 7424) - *(_QWORD *)(a3 + 24) > v16 )
      return NtfsAddSparseAllocation(a1, v16);
  }
  return result;
}
