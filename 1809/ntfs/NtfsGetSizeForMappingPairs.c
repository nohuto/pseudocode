/*
 * XREFs of NtfsGetSizeForMappingPairs @ 0x1C00B80F0
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B68E4 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0108C60 (NtfsDeleteAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0142C98 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01B6B00 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01B83FC (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006000 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 */

__int64 __fastcall NtfsGetSizeForMappingPairs(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  char v5; // r12
  int v7; // ebx
  int v8; // r13d
  __int64 v9; // r14
  char NextNtfsMcbEntry; // al
  LONGLONG v11; // r15
  __int64 v12; // rsi
  __int64 v13; // r11
  ULONG v14; // r8d
  __int64 v15; // rdx
  char v16; // di
  char *v17; // rcx
  char *v18; // rax
  char *v19; // r9
  int v20; // ecx
  unsigned __int64 v21; // rcx
  char *v22; // rax
  char *v23; // r9
  char *v24; // r10
  __int64 v26; // rcx
  char *v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // [rsp+40h] [rbp-51h]
  ULONG v30; // [rsp+50h] [rbp-41h] BYREF
  __int64 v31; // [rsp+58h] [rbp-39h] BYREF
  int v32[2]; // [rsp+60h] [rbp-31h] BYREF
  LONGLONG v33; // [rsp+68h] [rbp-29h] BYREF
  int v34[2]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v35; // [rsp+78h] [rbp-19h]
  __int64 v36; // [rsp+80h] [rbp-11h]
  __int64 v37; // [rsp+88h] [rbp-9h] BYREF
  __int64 v38; // [rsp+90h] [rbp-1h]

  v33 = a3;
  v5 = 0;
  v36 = 0LL;
  v35 = 0x7FFFFFFFFFFFFFFFLL;
  v7 = 0;
  v8 = 0;
  v9 = 0x7FFFFFFFFFFFFFFELL;
  if ( a4 )
    v9 = *a4;
  NextNtfsMcbEntry = NtfsLookupNtfsMcbEntryWithSyncFlag(
                       a1,
                       a3,
                       (LONGLONG *)v34,
                       (LONGLONG *)v32,
                       0LL,
                       0LL,
                       &v37,
                       &v30,
                       v29);
  v11 = a3;
LABEL_4:
  v12 = *(_QWORD *)v34;
  v13 = *(_QWORD *)v32;
  v14 = v30;
  v15 = v33;
  while ( 1 )
  {
    if ( NextNtfsMcbEntry )
    {
      if ( !v5 && v12 != -1 )
      {
        if ( a3 + 0xFFFFFFFFLL <= v9 )
        {
          if ( v15 >= 0xFFFFFFFFLL )
            v9 = v15 - 1;
          else
            v9 = a3 + 4294967294LL;
        }
        v5 = 1;
      }
    }
    else
    {
      if ( !a4 )
      {
        v15 = v35;
        goto LABEL_39;
      }
      v30 = -1;
      v15 = v11;
      v13 = v9 - v11 + 1;
      v33 = v11;
      v12 = -1LL;
      *(_QWORD *)v32 = v13;
      *(_QWORD *)v34 = -1LL;
      v14 = -1;
    }
    if ( v15 > v9 )
      break;
    if ( v13 + v15 > v9 )
    {
      v35 = v9 + 1;
      v26 = v15 + v13 - (v9 + 1);
      v13 = v9 + 1 - v15;
      v38 = v26;
      *(_QWORD *)v32 = v13;
      v16 = 1;
    }
    else
    {
      v30 = ++v14;
      v16 = 0;
    }
    v11 = v13 + v15;
    v17 = (char *)&v31;
    v31 = v13;
    if ( HIDWORD(v13) )
      v17 = (char *)&v31 + 4;
    v18 = v17 + 2;
    if ( !*((_WORD *)v17 + 1) )
      v18 = v17;
    v19 = v18 + 1;
    v20 = (int)v18;
    if ( v18[1] )
      v20 = (_DWORD)v18 + 1;
    else
      v19 = v18;
    if ( *v19 < 0 )
      v20 = (_DWORD)v19 + 1;
    v7 += v20 - (unsigned int)&v31 + 2;
    if ( v12 != -1 )
    {
      v31 = v12 - v36;
      v21 = (unsigned __int64)(v12 - v36) >> 32;
      v22 = (char *)&v31;
      if ( v12 - v36 < 0 )
      {
        if ( (_DWORD)v21 != -1 )
          v22 = (char *)&v31 + 4;
        v27 = v22 + 2;
        if ( *((_WORD *)v22 + 1) == 0xFFFF )
          v27 = v22;
        LODWORD(v23) = (_DWORD)v27;
        v24 = v27 + 1;
        if ( v27[1] == -1 )
          v24 = v27;
        else
          LODWORD(v23) = (_DWORD)v27 + 1;
        if ( *v24 < 0 )
          goto LABEL_29;
      }
      else
      {
        if ( (_DWORD)v21 )
          v22 = (char *)&v31 + 4;
        v23 = v22 + 2;
        if ( !*((_WORD *)v22 + 1) )
          v23 = v22;
        v24 = v23 + 1;
        if ( v23[1] )
          LODWORD(v23) = (_DWORD)v23 + 1;
        else
          v24 = v23;
        if ( *v24 >= 0 )
          goto LABEL_29;
      }
      LODWORD(v23) = (_DWORD)v24 + 1;
LABEL_29:
      v36 = v12;
      v7 += (_DWORD)v23 - (unsigned int)&v31 + 1;
      if ( !v5 )
      {
        v28 = a3 + 4294967294LL;
        v5 = 1;
        if ( a3 + 4294967294LL >= v9 )
          v28 = v9;
        v9 = v28;
      }
    }
    if ( v7 + 1 > a2 )
    {
      v7 = v8;
      goto LABEL_39;
    }
    v8 = v7;
    if ( v16 )
    {
      v12 += v13;
      v15 += v13;
      v13 = v38;
      NextNtfsMcbEntry = 1;
      *(_QWORD *)v32 = v38;
      v33 = v11;
      *(_QWORD *)v34 = v12;
    }
    else
    {
      if ( (unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v37, v14, &v33, (LONGLONG *)v34, (PLONGLONG)v32)
        || (v30 = 0,
            (NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a1, &v37, 0xFFFFFFFF, &v33, (LONGLONG *)v34, (PLONGLONG)v32)) != 0) )
      {
        NextNtfsMcbEntry = 1;
        goto LABEL_4;
      }
      v15 = v33;
      v13 = *(_QWORD *)v32;
      v14 = -1;
      v12 = *(_QWORD *)v34;
      v30 = -1;
    }
  }
  v15 = v9 + 1;
  if ( v35 != 0x7FFFFFFFFFFFFFFFLL )
    v15 = v35;
LABEL_39:
  *a5 = v15;
  return (unsigned int)(v7 + 1);
}
