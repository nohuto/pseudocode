/*
 * XREFs of NtfsBuildMappingPairs @ 0x1C00EFA60
 * Callers:
 *     NtfsDeleteAttributeAllocation @ 0x1C00B4FBC (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00EDF28 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0132E20 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C019B8FC (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C019D1BC (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsBuildMappingPairs(__int64 a1, __int64 a2, __int64 a3, LONGLONG *a4, _BYTE *a5)
{
  LONGLONG v5; // rsi
  __int64 v8; // r14
  unsigned __int8 v9; // r13
  char NextNtfsMcbEntry; // al
  int v11; // r9d
  _BYTE *v12; // rbx
  ULONG i; // r10d
  LONGLONG v14; // rcx
  LONGLONG v15; // rdx
  __int64 v16; // rdi
  LONGLONG v17; // r8
  ULONG v18; // r10d
  LONGLONG v19; // r8
  char *v20; // rdx
  __int64 v21; // r8
  char *v22; // rcx
  char *v23; // rdx
  int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // eax
  __int64 *v27; // rdx
  __int64 v28; // r11
  unsigned __int64 v29; // rcx
  char *v30; // rcx
  char *v31; // rdx
  int v32; // r14d
  char *v33; // r9
  __int64 result; // rax
  bool v35; // zf
  char *v36; // rdx
  char *v37; // r14
  __int64 v38; // [rsp+50h] [rbp-30h] BYREF
  int v39[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v40; // [rsp+60h] [rbp-20h] BYREF
  int v41[2]; // [rsp+68h] [rbp-18h] BYREF
  LONGLONG v42; // [rsp+70h] [rbp-10h] BYREF
  __int64 v43; // [rsp+78h] [rbp-8h] BYREF
  ULONG v45; // [rsp+D0h] [rbp+50h] BYREF

  v42 = a3;
  v5 = a3;
  v8 = 0LL;
  v9 = 1;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(a2, a3, (LONGLONG *)v41, (LONGLONG *)v39, 0LL, 0LL, &v43, &v45);
  v12 = a5;
LABEL_2:
  for ( i = v45; ; i = -1 )
  {
    if ( NextNtfsMcbEntry )
    {
      v14 = v42;
      v15 = *(_QWORD *)v39;
      v16 = *(_QWORD *)v41;
      goto LABEL_5;
    }
    if ( *a4 == 0x7FFFFFFFFFFFFFFFLL )
      break;
    v16 = -1LL;
    v14 = v5;
    v15 = *a4 - v5;
    v42 = v5;
    *(_QWORD *)v39 = v15;
    i = -2;
    *(_QWORD *)v41 = -1LL;
LABEL_5:
    v17 = *a4;
    v18 = i + 1;
    v45 = v18;
    if ( v14 >= v17 )
      break;
    if ( v14 < v5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        70656,
        v11,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21E00011400LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 70656LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL),
        70656LL);
    }
    if ( v15 + v14 > v17 )
    {
      v15 = v17 - v14;
      *(_QWORD *)v39 = v17 - v14;
    }
    v5 = v15 + v14;
    v19 = v15 + v14;
    v20 = (char *)&v40;
    v21 = v19 - v14;
    v40 = v21;
    if ( HIDWORD(v21) )
      v20 = (char *)&v40 + 4;
    v22 = v20 + 2;
    if ( !*((_WORD *)v20 + 1) )
      v22 = v20;
    v23 = v22 + 1;
    v24 = (int)v22;
    if ( v22[1] )
      v24 = (_DWORD)v22 + 1;
    else
      v23 = v22;
    if ( *v23 < 0 )
      v24 = (_DWORD)v23 + 1;
    v25 = 0;
    v26 = v24 - (unsigned int)&v40 + 1;
    if ( v16 == -1 )
    {
      v28 = v38;
    }
    else
    {
      v27 = &v38;
      v28 = v16 - v8;
      v38 = v16 - v8;
      v29 = (unsigned __int64)(v16 - v8) >> 32;
      if ( v16 - v8 < 0 )
      {
        if ( (_DWORD)v29 != -1 )
          v27 = (__int64 *)((char *)&v38 + 4);
        v33 = (char *)v27 + 2;
        if ( *((_WORD *)v27 + 1) == 0xFFFF )
          v33 = (char *)v27;
        v35 = v33[1] == -1;
        v36 = v33;
        v37 = v33 + 1;
        if ( v33[1] != -1 )
          LODWORD(v33) = (_DWORD)v33 + 1;
        if ( v35 )
          v37 = v36;
        if ( *v37 >= 0 )
          LODWORD(v33) = (_DWORD)v37 + 1;
      }
      else
      {
        if ( (_DWORD)v29 )
          v27 = (__int64 *)((char *)&v38 + 4);
        v30 = (char *)v27 + 2;
        if ( !*((_WORD *)v27 + 1) )
          v30 = (char *)v27;
        v31 = v30 + 1;
        v32 = (int)v30;
        if ( v30[1] )
          v32 = (_DWORD)v30 + 1;
        else
          v31 = v30;
        LODWORD(v33) = v32;
        if ( *v31 < 0 )
          LODWORD(v33) = (_DWORD)v31 + 1;
      }
      v8 = v16;
      v25 = (_DWORD)v33 - (unsigned int)&v38 + 1;
      v9 = 0;
    }
    *v12++ = v26 + 16 * v25;
    if ( v26 )
    {
      do
      {
        *v12++ = v21;
        v21 >>= 8;
        --v26;
      }
      while ( v26 );
      v40 = v21;
    }
    if ( v25 )
    {
      do
      {
        *v12++ = v28;
        v28 >>= 8;
        --v25;
      }
      while ( v25 );
      v38 = v28;
    }
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a2, &v43, v18, &v42, (LONGLONG *)v41, (PLONGLONG)v39) )
    {
      v45 = 0;
      NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a2, &v43, 0xFFFFFFFF, &v42, (LONGLONG *)v41, (PLONGLONG)v39);
      if ( !NextNtfsMcbEntry )
        continue;
    }
    NextNtfsMcbEntry = 1;
    goto LABEL_2;
  }
  *v12 = 0;
  result = v9;
  *a4 = v5 - 1;
  return result;
}
