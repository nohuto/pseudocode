/*
 * XREFs of NtfsUpdateRecordAllocationContext @ 0x1C00F37A4
 * Callers:
 *     GetIndexBuffer @ 0x1C00F3558 (GetIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01F7DFC (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F3954 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01C2F60 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  const UNICODE_STRING *v4; // rdi
  int *v5; // r14
  int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  __int64 result; // rax
  ULONG StartingRunIndex; // ecx
  __int64 v14; // rax
  const __int64 *v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 248);
  v5 = (int *)&v17;
  if ( a4 )
    v5 = a4;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          176,
          v4,
          0LL,
          0,
          0LL,
          0,
          a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315455,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      v4->Length >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A0014127FLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315455LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315455LL);
  }
  v8 = 1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v14 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v14 + 8) <= 0xBu || (*(_DWORD *)(v14 + 4) & 0x20100) != 0 )
      v15 = 0LL;
    else
      v15 = &qword_1C0063070;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v15, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000000) != 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(a2 + 28) )
  {
LABEL_9:
    v10 = 64;
    goto LABEL_10;
  }
  v9 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 704);
  v10 = v9;
  if ( !v9 )
  {
LABEL_16:
    v10 = 1;
  }
  else
  {
    if ( v9 > 0x40 )
      goto LABEL_9;
    if ( ((v9 - 1) & v9) != 0 )
    {
      LODWORD(v16) = 0;
      do
      {
        v16 = (unsigned int)(v16 + 1);
        v10 >>= 1;
      }
      while ( v10 );
      if ( (unsigned int)v16 >= 8 )
        v10 = 128;
      else
        v10 = BitMask[v16];
    }
  }
LABEL_10:
  v11 = *(_DWORD *)(a2 + 704);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 176) + 348LL);
  if ( v11 < (unsigned int)result )
  {
    result = (unsigned int)result / v11;
    v8 = result;
    v10 = -(int)result & (result + v10 - 1);
  }
  StartingRunIndex = 4;
  *v5 = v8;
  if ( v10 >= 4 )
    StartingRunIndex = v10 + 1;
  if ( !*(_BYTE *)(a2 + 710) )
    return NtfsInitializeRecordAllocation(a1, v10, StartingRunIndex, a2 + 560);
  *(_DWORD *)(a2 + 592) = v10;
  *(_DWORD *)(a2 + 596) = StartingRunIndex;
  return result;
}
