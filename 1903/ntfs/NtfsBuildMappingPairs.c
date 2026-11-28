/*
 * XREFs of NtfsBuildMappingPairs @ 0x1C00BB000
 * Callers:
 *     NtfsRedoAttribute @ 0x1C00B0ACC (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00B61D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B8724 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B93B4 (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0124634 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0004920 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsBuildMappingPairs(__int64 a1, __int64 a2, __int64 a3, LONGLONG *a4, _BYTE *a5)
{
  LONGLONG v5; // r15
  __int64 v8; // rsi
  unsigned __int8 v9; // r12
  char NextNtfsMcbEntry; // al
  int v11; // r9d
  _BYTE *v12; // rbx
  ULONG i; // r11d
  LONGLONG v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdi
  LONGLONG v17; // rcx
  ULONG v18; // r11d
  char *v19; // rcx
  __int64 v20; // r9
  char *v21; // rax
  char *v22; // rcx
  int v23; // r10d
  unsigned int v24; // edx
  unsigned int v25; // r10d
  __int64 *v26; // rcx
  __int64 v27; // r8
  unsigned __int64 v28; // rax
  char *v29; // rdx
  char *v30; // rsi
  int v31; // ecx
  char *v32; // rdx
  bool v33; // zf
  char *v34; // rcx
  __int64 result; // rax
  unsigned int v36; // [rsp+40h] [rbp-40h]
  __int64 v37; // [rsp+50h] [rbp-30h] BYREF
  int v38[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v39; // [rsp+60h] [rbp-20h] BYREF
  int v40[2]; // [rsp+68h] [rbp-18h] BYREF
  LONGLONG v41; // [rsp+70h] [rbp-10h] BYREF
  __int64 v42; // [rsp+78h] [rbp-8h] BYREF
  ULONG v44; // [rsp+D0h] [rbp+50h] BYREF

  v41 = a3;
  v5 = a3;
  v8 = 0LL;
  v9 = 1;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(
                       a2,
                       a3,
                       (LONGLONG *)v40,
                       (LONGLONG *)v38,
                       0LL,
                       0LL,
                       &v42,
                       &v44,
                       v36);
  v12 = a5;
LABEL_2:
  for ( i = v44; ; i = -1 )
  {
    if ( NextNtfsMcbEntry )
    {
      v14 = v41;
      v15 = *(_QWORD *)v38;
      v16 = *(_QWORD *)v40;
      goto LABEL_5;
    }
    if ( *a4 == 0x7FFFFFFFFFFFFFFFLL )
      break;
    v14 = v5;
    v16 = -1LL;
    v15 = *a4 - v5;
    v41 = v5;
    *(_QWORD *)v40 = -1LL;
    i = -2;
    *(_QWORD *)v38 = v15;
LABEL_5:
    v17 = *a4;
    v18 = i + 1;
    v44 = v18;
    if ( v14 >= v17 )
      break;
    if ( v14 < v5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        71077,
        v11,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21E000115A5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 71077LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)a2 + 168LL),
        71077LL);
    }
    if ( v15 + v14 > v17 )
    {
      v15 = v17 - v14;
      *(_QWORD *)v38 = v17 - v14;
    }
    v5 = v15 + v14;
    v19 = (char *)&v39;
    v20 = v15;
    v39 = v15;
    if ( HIDWORD(v15) )
      v19 = (char *)&v39 + 4;
    v21 = v19 + 2;
    if ( !*((_WORD *)v19 + 1) )
      v21 = v19;
    v22 = v21 + 1;
    v23 = (int)v21;
    if ( v21[1] )
      v23 = (_DWORD)v21 + 1;
    else
      v22 = v21;
    if ( *v22 < 0 )
      v23 = (_DWORD)v22 + 1;
    v24 = 0;
    v25 = v23 - (unsigned int)&v39 + 1;
    if ( v16 != -1 )
    {
      v26 = &v37;
      v27 = v16 - v8;
      v37 = v16 - v8;
      v28 = (unsigned __int64)(v16 - v8) >> 32;
      if ( v16 - v8 < 0 )
      {
        if ( (_DWORD)v28 != -1 )
          v26 = (__int64 *)((char *)&v37 + 4);
        v32 = (char *)v26 + 2;
        if ( *((_WORD *)v26 + 1) == 0xFFFF )
          v32 = (char *)v26;
        v33 = v32[1] == -1;
        v34 = v32;
        v30 = v32 + 1;
        if ( v32[1] != -1 )
          LODWORD(v32) = (_DWORD)v32 + 1;
        if ( v33 )
          v30 = v34;
        if ( *v30 < 0 )
          goto LABEL_28;
      }
      else
      {
        if ( (_DWORD)v28 )
          v26 = (__int64 *)((char *)&v37 + 4);
        v29 = (char *)v26 + 2;
        if ( !*((_WORD *)v26 + 1) )
          v29 = (char *)v26;
        v30 = v29 + 1;
        v31 = (int)v29;
        if ( v29[1] )
          v31 = (_DWORD)v29 + 1;
        else
          v30 = v29;
        LODWORD(v32) = v31;
        if ( *v30 >= 0 )
          goto LABEL_28;
      }
      LODWORD(v32) = (_DWORD)v30 + 1;
LABEL_28:
      v8 = v16;
      v24 = (_DWORD)v32 - (unsigned int)&v37 + 1;
      v9 = 0;
      goto LABEL_29;
    }
    v27 = v37;
LABEL_29:
    *v12++ = v25 + 16 * v24;
    if ( v25 )
    {
      do
      {
        *v12++ = v20;
        v20 >>= 8;
        --v25;
      }
      while ( v25 );
      v39 = v20;
    }
    if ( v24 )
    {
      do
      {
        *v12++ = v27;
        v27 >>= 8;
        --v24;
      }
      while ( v24 );
      v37 = v27;
    }
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a2, &v42, v18, &v41, (LONGLONG *)v40, (PLONGLONG)v38) )
    {
      v44 = 0;
      NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a2, &v42, 0xFFFFFFFF, &v41, (LONGLONG *)v40, (PLONGLONG)v38);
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
