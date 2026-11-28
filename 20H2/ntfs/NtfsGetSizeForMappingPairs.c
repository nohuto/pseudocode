/*
 * XREFs of NtfsGetSizeForMappingPairs @ 0x1C012088C
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C0109188 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C012C2E0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0157F78 (NtfsDeleteAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EC464 (MoveAttributeToOwnRecord.c)
 *     NtfsMergeFileRecords @ 0x1C01F073C (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C01F3464 (NtfsRedoAttribute.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013F10 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00153D0 (NtfsGetNextNtfsMcbEntry.c)
 */

__int64 __fastcall NtfsGetSizeForMappingPairs(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  __int64 v6; // r15
  int v7; // esi
  char v8; // r12
  __int64 v9; // rdi
  __int64 v10; // rbx
  char v11; // al
  ULONG v12; // r10d
  LONGLONG v13; // r13
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // r8
  char v17; // r12
  __int64 *v18; // rcx
  __int64 *v19; // rcx
  __int64 v20; // r11
  __int64 v21; // rax
  __int64 v23; // rax
  ULONG v24; // [rsp+58h] [rbp-41h] BYREF
  __int64 v25; // [rsp+60h] [rbp-39h] BYREF
  int v26[2]; // [rsp+68h] [rbp-31h] BYREF
  int v27[2]; // [rsp+70h] [rbp-29h] BYREF
  LONGLONG v28; // [rsp+78h] [rbp-21h] BYREF
  int v29; // [rsp+80h] [rbp-19h]
  __int64 v30; // [rsp+88h] [rbp-11h] BYREF
  __int64 v31; // [rsp+90h] [rbp-9h]
  __int64 v32; // [rsp+98h] [rbp-1h]
  char v35; // [rsp+108h] [rbp+6Fh]

  v28 = a3;
  *(_QWORD *)v27 = 0LL;
  *(_QWORD *)v26 = 0LL;
  v6 = 0LL;
  v30 = 0LL;
  v7 = 0;
  v24 = 0;
  v8 = 0;
  v29 = 0;
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  v35 = 0;
  v10 = 0x7FFFFFFFFFFFFFFELL;
  v31 = 0LL;
  if ( a4 )
    v10 = *a4;
  v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1, a3, (LONGLONG *)v27, (LONGLONG *)v26, 0LL, 0LL, &v30, &v24);
  v12 = v24;
  v32 = 0xFFFFFFFFLL;
  v13 = a3;
LABEL_4:
  v14 = *(_QWORD *)v26;
  v15 = *(_QWORD *)v27;
  v16 = v28;
  while ( 1 )
  {
    if ( v11 )
    {
      if ( !v8 && v15 != -1 )
      {
        if ( a3 + 0xFFFFFFFFLL <= v10 )
        {
          if ( v16 >= 0xFFFFFFFFLL )
            v10 = v16 - 1;
          else
            v10 = a3 + 4294967294LL;
        }
        v35 = 1;
      }
    }
    else
    {
      if ( !a4 )
        goto LABEL_39;
      v15 = -1LL;
      v28 = v13;
      *(_QWORD *)v27 = -1LL;
      v24 = -1;
      v14 = v10 - v13 + 1;
      v16 = v13;
      *(_QWORD *)v26 = v14;
      v12 = -1;
    }
    if ( v16 > v10 )
      break;
    if ( v14 + v16 > v10 )
    {
      v9 = v10 + 1;
      v6 = v16 + v14 - (v10 + 1);
      v17 = 1;
      v14 = v10 + 1 - v16;
      *(_QWORD *)v26 = v14;
    }
    else
    {
      ++v12;
      v17 = 0;
      v24 = v12;
    }
    v13 = v14 + v16;
    v18 = &v25;
    v25 = v14;
    if ( HIDWORD(v14) )
      v18 = (__int64 *)((char *)&v25 + 4);
    if ( *((_WORD *)v18 + 1) )
      v18 = (__int64 *)((char *)v18 + 2);
    if ( *((_BYTE *)v18 + 1) )
      v18 = (__int64 *)((char *)v18 + 1);
    if ( *(char *)v18 < 0 )
      LODWORD(v18) = (_DWORD)v18 + 1;
    v7 += (_DWORD)v18 - (unsigned int)&v25 + 2;
    if ( v15 != -1 )
    {
      v19 = &v25;
      v25 = v15 - v31;
      v20 = (v15 - v31) >> 32;
      if ( v15 - v31 < 0 )
      {
        if ( (_DWORD)v20 != (_DWORD)v32 )
          v19 = (__int64 *)((char *)&v25 + 4);
        if ( *((_WORD *)v19 + 1) != 0xFFFF )
          v19 = (__int64 *)((char *)v19 + 2);
        if ( *((_BYTE *)v19 + 1) != 0xFF )
          v19 = (__int64 *)((char *)v19 + 1);
        if ( *(char *)v19 < 0 )
          goto LABEL_27;
      }
      else
      {
        if ( (_DWORD)v20 )
          v19 = (__int64 *)((char *)&v25 + 4);
        if ( *((_WORD *)v19 + 1) )
          v19 = (__int64 *)((char *)v19 + 2);
        if ( *((_BYTE *)v19 + 1) )
          v19 = (__int64 *)((char *)v19 + 1);
        if ( *(char *)v19 >= 0 )
          goto LABEL_27;
      }
      LODWORD(v19) = (_DWORD)v19 + 1;
LABEL_27:
      v31 = v15;
      v7 += (_DWORD)v19 - (unsigned int)&v25 + 1;
      if ( !v35 )
      {
        v35 = 1;
        v23 = a3 + 4294967294LL;
        if ( a3 + 4294967294LL >= v10 )
          v23 = v10;
        v10 = v23;
      }
    }
    if ( v7 + 1 > a2 )
    {
      v7 = v29;
      v9 = v16;
      goto LABEL_39;
    }
    v29 = v7;
    if ( v17 )
    {
      v15 += v14;
      v28 = v14 + v16;
      v14 = v6;
      *(_QWORD *)v27 = v15;
      *(_QWORD *)v26 = v6;
      v16 = v13;
    }
    else
    {
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v30, v12, &v28, (LONGLONG *)v27, (PLONGLONG)v26) )
      {
        v24 = 0;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1, &v30, 0xFFFFFFFF, &v28, (LONGLONG *)v27, (PLONGLONG)v26) )
        {
          v8 = v35;
          v12 = -1;
          v24 = -1;
          v11 = 0;
          goto LABEL_4;
        }
      }
      v16 = v28;
      v15 = *(_QWORD *)v27;
      v14 = *(_QWORD *)v26;
      v12 = v24;
    }
    v8 = v35;
    v11 = 1;
  }
  v21 = v10 + 1;
  if ( v9 != 0x7FFFFFFFFFFFFFFFLL )
    v21 = v9;
  v9 = v21;
LABEL_39:
  *a5 = v9;
  return (unsigned int)(v7 + 1);
}
