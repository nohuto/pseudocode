/*
 * XREFs of NtfsFindInFileRecord @ 0x1C00C1D70
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C01B5C5C (NtfsFillStatInfoFromMftRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C00EA644 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  const WCHAR *v15; // r15
  unsigned int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  USHORT v20; // ax
  WCHAR *v21; // rcx
  int v22; // eax
  unsigned int v23; // r15d
  unsigned int v24; // eax
  int v25; // eax
  unsigned int v26; // eax
  int v27; // edi
  __int64 v28; // rax
  __int64 v29; // [rsp+28h] [rbp-60h]
  UNICODE_STRING ConstantNameA; // [rsp+40h] [rbp-48h] BYREF
  int v31; // [rsp+90h] [rbp+8h]
  const WCHAR *v32; // [rsp+A0h] [rbp+18h]

  v10 = *(_QWORD *)(a1 + 64);
  v11 = (unsigned __int64)a3;
  v15 = *(const WCHAR **)(v10 + 768);
  v31 = *(_DWORD *)(v10 + 764);
  *a4 = (unsigned __int64)a3;
  v16 = *a3;
  v32 = v15;
  if ( a5 < *a3 )
    return 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v11 + 4) )
    {
      v27 = a10;
      v28 = a2 + 8;
      if ( !a2 )
        v28 = a10;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218476, (_DWORD)a4, v28, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x510003556CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218476LL);
      if ( a2 )
        v27 = a2 + 8;
      NtfsRaiseStatusInternal(a1, -1073741566, v27, 0, 218476LL);
    }
    if ( a5 != v16 )
      goto LABEL_4;
    if ( ConstantNameB )
      break;
    if ( !Source1 )
      return 1;
    v23 = *(_DWORD *)(v11 + 16);
    if ( a9 < v23 )
      v23 = a9;
    v24 = RtlCompareMemory(Source1, (const void *)(v11 + *(unsigned __int16 *)(v11 + 20)), v23);
    if ( v24 == v23 )
    {
      v26 = *(_DWORD *)(v11 + 16);
      if ( a9 == v26 )
        return 1;
      if ( a9 < v26 )
        return 0;
    }
    else if ( *((_BYTE *)Source1 + v24) < *(_BYTE *)(v24 + (unsigned __int64)*(unsigned __int16 *)(v11 + 20) + v11) )
    {
      return 0;
    }
    v15 = v32;
LABEL_4:
    v11 += *(unsigned int *)(v11 + 4);
    v17 = *(unsigned int *)(*(_QWORD *)(a1 + 64) + 352LL);
    v18 = *a4 & -*(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL);
    if ( a2 )
    {
      if ( v11 < v18 || v11 >= v18 + v17 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218643, (_DWORD)a4, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035613LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218643LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218643LL);
      }
    }
    else if ( v11 < v18 || v11 >= v18 + v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218662, (_DWORD)a4, a10, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11, (_LIST_ENTRY *)0x21300035626LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218662LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a10, 0, 218662LL);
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
    goto LABEL_17;
  }
  if ( v20 != ConstantNameB->Length || memcmp(v21, ConstantNameB->Buffer, v20) )
  {
LABEL_17:
    LOBYTE(v29) = 1;
    v22 = NtfsCollateNames((_DWORD)v15, v31, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v29);
    if ( v22 == -1 )
      return 0;
    if ( !v22 )
    {
      LOBYTE(v29) = 0;
      v25 = NtfsCollateNames((_DWORD)v15, v31, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v29);
      if ( v25 == -1 )
        return 0;
    }
    goto LABEL_4;
  }
  return 1;
}
