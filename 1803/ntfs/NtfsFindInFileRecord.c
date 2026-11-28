/*
 * XREFs of NtfsFindInFileRecord @ 0x1C00D7220
 * Callers:
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C019AC50 (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C00AD4DC (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsFindInFileRecord(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        PCUNICODE_STRING ConstantNameB,
        BOOLEAN a7,
        void *Source1,
        unsigned int a9,
        __int64 a10)
{
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  const WCHAR *v15; // r14
  unsigned int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  USHORT v20; // ax
  WCHAR *v21; // rcx
  unsigned int v22; // r14d
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // eax
  int v26; // edi
  __int64 v27; // rax
  int v28; // esi
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+90h] [rbp+8h]
  const WCHAR *v31; // [rsp+A0h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 64);
  v11 = (unsigned __int64)a3;
  v15 = *(const WCHAR **)(v10 + 768);
  v30 = *(_DWORD *)(v10 + 764);
  *a4 = (unsigned __int64)a3;
  v16 = *a3;
  v31 = v15;
  if ( a5 < *a3 )
    return 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v11 + 4) )
    {
      v26 = a10;
      v27 = a2 + 8;
      if ( !a2 )
        v27 = a10;
      v28 = a2 + 8;
      if ( !a2 )
        v28 = 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217171, (_DWORD)a4, v27, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x5100035053LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217171LL);
      if ( a2 )
        v26 = v28;
      NtfsRaiseStatusInternal(a1, -1073741566, v26, 0, 217171LL);
    }
    if ( a5 != v16 )
      goto LABEL_4;
    if ( ConstantNameB )
      break;
    if ( !Source1 )
      return 1;
    v22 = *(_DWORD *)(v11 + 16);
    if ( a9 < v22 )
      v22 = a9;
    v23 = RtlCompareMemory(Source1, (const void *)(v11 + *(unsigned __int16 *)(v11 + 20)), v22);
    if ( v23 == v22 )
    {
      v25 = *(_DWORD *)(v11 + 16);
      if ( a9 == v25 )
        return 1;
      if ( a9 < v25 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v23) < *(_BYTE *)(v23 + (unsigned __int64)*(unsigned __int16 *)(v11 + 20) + v11) )
    {
      return 0;
    }
    v15 = v31;
LABEL_4:
    v11 += *(unsigned int *)(v11 + 4);
    v17 = *(unsigned int *)(*(_QWORD *)(a1 + 64) + 352LL);
    v18 = *a4 & -*(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL);
    if ( a2 )
    {
      if ( v11 < v18 || v11 >= v18 + v17 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217338, (_DWORD)a4, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000350FALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217338LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 217338LL);
      }
    }
    else if ( v11 < v18 || v11 >= v18 + v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217357, (_DWORD)a4, a10, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x2130003510DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217357LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a10, 0, 217357LL);
    }
    *a4 = v11;
    v16 = *(_DWORD *)v11;
    if ( a5 < *(_DWORD *)v11 )
      return 0;
  }
  v20 = 2 * *(unsigned __int8 *)(v11 + 9);
  v21 = (WCHAR *)(v11 + *(unsigned __int16 *)(v11 + 10));
  ConstantNameA.Length = v20;
  ConstantNameA.MaximumLength = v20;
  ConstantNameA.Buffer = v21;
  if ( a7 )
  {
    if ( FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, a7, v15) )
      return 1;
    goto LABEL_21;
  }
  if ( v20 != ConstantNameB->Length || memcmp(v21, ConstantNameB->Buffer, v20) )
  {
LABEL_21:
    v24 = NtfsCollateNames((__int64)v15, v30, &ConstantNameB->Length, &ConstantNameA.Length, 1u, 1);
    if ( v24 == -1
      || !v24
      && (unsigned int)NtfsCollateNames((__int64)v15, v30, &ConstantNameB->Length, &ConstantNameA.Length, 1u, 0) == -1 )
    {
      return 0;
    }
    goto LABEL_4;
  }
  return 1;
}
