/*
 * XREFs of NtfsAddAllocationForNonResidentWrite @ 0x1C0028238
 * Callers:
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAddSparseAllocation @ 0x1C00D2514 (NtfsAddSparseAllocation.c)
 *     NtfsAddAllocation @ 0x1C013D440 (NtfsAddAllocation.c)
 */

__int64 __fastcall NtfsAddAllocationForNonResidentWrite(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6)
{
  __int64 v9; // r9
  int v10; // ecx
  unsigned __int64 v11; // rdi
  int v12; // r8d
  __int64 v13; // rdi
  __int64 result; // rax
  int v15; // r8d
  __int64 v16; // rdi

  if ( *(__int16 *)(a3 + 444) >= 0 || (v9 = a5 & -*(_DWORD *)(a3 + 436), v9 <= *(_QWORD *)(a3 + 40)) )
    v9 = *(_QWORD *)(a3 + 24);
  if ( (*(_DWORD *)(a3 + 184) & 0x80000) != 0 )
  {
    v15 = *(_DWORD *)(a3 + 436);
    if ( a5 - *(_QWORD *)(a3 + 40) > (unsigned int)(2 * v15) )
      v9 = a5 & -v15;
    goto LABEL_5;
  }
  v10 = *(_DWORD *)(a3 + 436);
  if ( !v10 )
  {
LABEL_5:
    v11 = a6;
    v12 = 1;
    goto LABEL_6;
  }
  v12 = 0;
  v11 = -v10 & (a6 + v10 - 1);
LABEL_6:
  v13 = v11 - v9;
  NtfsAddAllocation(
    a1,
    (v13 + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL)
                                                                                             + 488LL),
    v12,
    a4);
  result = *(unsigned int *)(a3 + 184);
  if ( (result & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
  if ( *(__int16 *)(a3 + 444) < 0 && v13 < 0x40000 )
  {
    result = *(_QWORD *)(a3 + 176);
    v16 = v13 << 8;
    if ( *(_QWORD *)(result + 7824) - *(_QWORD *)(a3 + 24) > v16 )
      return NtfsAddSparseAllocation(a1, v16);
  }
  return result;
}
