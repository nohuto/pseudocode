/*
 * XREFs of NtfsIsRangeAllocated @ 0x1C0118A4C
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C0001A04 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0118068 (NtfsQueryAllocatedRanges.c)
 *     NtfsReadRawEncrypted @ 0x1C01C9AEC (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D480C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 */

char __fastcall NtfsIsRangeAllocated(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 *a5)
{
  __int64 v5; // rbx
  char v6; // di
  __int64 v8; // r13
  int v10; // eax
  char v11; // r14
  __int64 v12; // r8
  __int64 v13; // r10
  int v14; // edx
  __int64 v15; // r10
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v19; // rdi
  __int64 v20; // r12
  __int64 v21; // rax
  int v22[2]; // [rsp+50h] [rbp-31h] BYREF
  int v23[2]; // [rsp+58h] [rbp-29h] BYREF
  int v24[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v25; // [rsp+68h] [rbp-19h]
  __int64 v26; // [rsp+70h] [rbp-11h] BYREF
  __int64 v27; // [rsp+78h] [rbp-9h]
  __int64 v28; // [rsp+80h] [rbp-1h]
  ULONG v29; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v30; // [rsp+E8h] [rbp+67h]
  unsigned int v31; // [rsp+F0h] [rbp+6Fh]
  char v32; // [rsp+F8h] [rbp+77h]

  v32 = a4;
  v30 = a2;
  v31 = 0;
  v5 = 0LL;
  *(_QWORD *)v23 = a2;
  v6 = a4;
  v8 = a2;
  if ( a4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 4732LL) - 1;
    v31 = v10 & a2;
    v6 = v32;
    v23[0] = a2 & ~v10;
    a2 = *(_QWORD *)v23;
  }
  v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, a2, (LONGLONG *)v24, (LONGLONG *)v22, 0LL, 0LL, &v26, &v29);
  if ( v11 )
  {
    if ( *(_QWORD *)v24 == -1LL )
    {
      v5 = *(_QWORD *)v22;
      v12 = 0LL;
      v11 = 0;
      v25 = *(_QWORD *)v22;
      *(_QWORD *)v23 += *(_QWORD *)v22;
      *(_QWORD *)v22 = 0LL;
      if ( *(__int64 *)v23 >= a3 )
        goto LABEL_15;
      v19 = v5;
      while ( 1 )
      {
        v27 = v19;
        ++v29;
        v28 = v19;
        v20 = v19;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                 a1 + 384,
                                 &v26,
                                 v29,
                                 (LONGLONG *)v23,
                                 (LONGLONG *)v24,
                                 (PLONGLONG)v22) )
        {
          v29 = 0;
          v27 = v19;
          v28 = v19;
          if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   a1 + 384,
                                   &v26,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v23,
                                   (LONGLONG *)v24,
                                   (PLONGLONG)v22) )
          {
            v12 = 0x7FFFFFFFFFFFFFFFLL - v19;
            goto LABEL_15;
          }
        }
        if ( *(_QWORD *)v24 != -1LL )
          break;
        v5 += *(_QWORD *)v22;
        v12 = 0LL;
        v19 = v5;
        v25 = v5;
        *(_QWORD *)v23 += *(_QWORD *)v22;
        *(_QWORD *)v22 = 0LL;
        if ( *(__int64 *)v23 >= a3 )
          goto LABEL_15;
      }
      v6 = v32;
      if ( !v32 )
      {
        v12 = *(_QWORD *)v22;
        goto LABEL_15;
      }
      if ( v20 < *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 4732LL) )
      {
        v11 = 1;
        v13 = *(_QWORD *)v23 - v27;
        v12 = v28 + *(_QWORD *)v22;
        *(_QWORD *)v23 -= v27;
        v5 = 0LL;
        *(_QWORD *)v22 += v28;
        goto LABEL_8;
      }
      v21 = *(_QWORD *)(a1 + 176);
      v12 = 0LL;
      *(_QWORD *)v22 = 0LL;
      LODWORD(v25) = v20 & ~(*(_DWORD *)(v21 + 4732) - 1);
      v5 = v25;
    }
    else
    {
      v12 = *(_QWORD *)v22;
    }
    if ( v11 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)v23;
LABEL_8:
        if ( v6 )
        {
          v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 88LL) + 4732LL);
          v12 = -v14 & (unsigned __int64)(v14 - 1 + v12);
          *(_QWORD *)v22 = v12;
        }
        v15 = v12 + v13;
        v5 += v12;
        *(_QWORD *)v23 = v15;
        if ( v15 >= a3
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, v15, (LONGLONG *)v24, (LONGLONG *)v22, 0LL, 0LL, &v26, &v29)
          || *(_QWORD *)v24 == -1LL )
        {
          break;
        }
        v12 = *(_QWORD *)v22;
      }
      v8 = v30;
      v12 = 0LL;
    }
  }
  else
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
  }
LABEL_15:
  v16 = a3 - v8;
  v17 = v12 - v31 + v5;
  if ( v16 < v17 )
    v17 = v16;
  *a5 = v17;
  return v11;
}
