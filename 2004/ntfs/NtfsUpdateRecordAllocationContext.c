/*
 * XREFs of NtfsUpdateRecordAllocationContext @ 0x1C0120B44
 * Callers:
 *     GetIndexBuffer @ 0x1C012090C (GetIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C022E83C (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C011F30C (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C0134D24 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01FD44C (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 *a3, int *a4)
{
  const UNICODE_STRING *v4; // rdi
  int *v6; // r14
  int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // ecx
  __int64 result; // rax
  ULONG v14; // ecx
  __int64 v15; // rax
  const __int64 *v16; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 248);
  v6 = (int *)&v18;
  if ( a4 )
    v6 = a4;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          0xB0u,
          v4,
          0LL,
          0,
          0LL,
          0,
          (__int64)a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 168) + 8,
      1315499,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      v4->Length >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A001412ABLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315499LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315499LL);
  }
  v9 = 1;
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v15 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v15 + 8) <= 0xBu || (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      v16 = 0LL;
    else
      v16 = &qword_1C0067340;
    NtfsCreateInternalAttributeStream(a1, (__int64)v16, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000000) != 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(a2 + 28) )
  {
LABEL_9:
    v11 = 64;
    goto LABEL_10;
  }
  v10 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 704);
  v11 = v10;
  if ( !v10 )
  {
LABEL_16:
    v11 = 1;
  }
  else
  {
    if ( v10 > 0x40 )
      goto LABEL_9;
    if ( ((v10 - 1) & v10) != 0 )
    {
      LODWORD(v17) = 0;
      do
      {
        v17 = (unsigned int)(v17 + 1);
        v11 >>= 1;
      }
      while ( v11 );
      if ( (unsigned int)v17 >= 8 )
        v11 = 128;
      else
        v11 = (unsigned __int8)BitMask[v17];
    }
  }
LABEL_10:
  v12 = *(_DWORD *)(a2 + 704);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 176) + 356LL);
  if ( v12 < (unsigned int)result )
  {
    result = (unsigned int)result / v12;
    v9 = result;
    v11 = -(int)result & (result + v11 - 1);
  }
  v14 = 4;
  *v6 = v9;
  if ( v11 >= 4 )
    v14 = v11 + 1;
  if ( !*(_BYTE *)(a2 + 710) )
    return NtfsInitializeRecordAllocation(a1, a2, a3, *(_DWORD *)(a2 + 704), v11, v14, a2 + 560);
  *(_DWORD *)(a2 + 592) = v11;
  *(_DWORD *)(a2 + 596) = v14;
  return result;
}
