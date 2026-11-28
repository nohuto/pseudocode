/*
 * XREFs of NtfsIsRangeAllocated @ 0x1C0134498
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0133A64 (NtfsQueryAllocatedRanges.c)
 *     NtfsReadRawEncrypted @ 0x1C01E7F34 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C01F59F4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006000 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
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
  unsigned int v22; // [rsp+40h] [rbp-41h]
  unsigned int v23; // [rsp+40h] [rbp-41h]
  int v24[2]; // [rsp+50h] [rbp-31h] BYREF
  int v25[2]; // [rsp+58h] [rbp-29h] BYREF
  int v26[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v27; // [rsp+68h] [rbp-19h]
  __int64 v28; // [rsp+70h] [rbp-11h] BYREF
  __int64 v29; // [rsp+78h] [rbp-9h]
  __int64 v30; // [rsp+80h] [rbp-1h]
  ULONG v31; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v32; // [rsp+E8h] [rbp+67h]
  unsigned int v33; // [rsp+F0h] [rbp+6Fh]
  char v34; // [rsp+F8h] [rbp+77h]

  v34 = a4;
  v32 = a2;
  v33 = 0;
  v5 = 0LL;
  *(_QWORD *)v25 = a2;
  v6 = a4;
  v8 = a2;
  if ( a4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4732LL) - 1;
    v33 = v10 & a2;
    v6 = v34;
    v25[0] = a2 & ~v10;
    a2 = *(_QWORD *)v25;
  }
  v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, a2, (LONGLONG *)v26, (LONGLONG *)v24, 0LL, 0LL, &v28, &v31, v22);
  if ( v11 )
  {
    if ( *(_QWORD *)v26 == -1LL )
    {
      v5 = *(_QWORD *)v24;
      v12 = 0LL;
      v11 = 0;
      v27 = *(_QWORD *)v24;
      *(_QWORD *)v25 += *(_QWORD *)v24;
      *(_QWORD *)v24 = 0LL;
      if ( *(__int64 *)v25 >= a3 )
        goto LABEL_15;
      v19 = v5;
      while ( 1 )
      {
        v29 = v19;
        ++v31;
        v30 = v19;
        v20 = v19;
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                 a1 + 384,
                                 &v28,
                                 v31,
                                 (LONGLONG *)v25,
                                 (LONGLONG *)v26,
                                 (PLONGLONG)v24) )
        {
          v31 = 0;
          v29 = v19;
          v30 = v19;
          if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   a1 + 384,
                                   &v28,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v25,
                                   (LONGLONG *)v26,
                                   (PLONGLONG)v24) )
          {
            v12 = 0x7FFFFFFFFFFFFFFFLL - v19;
            goto LABEL_15;
          }
        }
        if ( *(_QWORD *)v26 != -1LL )
          break;
        v5 += *(_QWORD *)v24;
        v12 = 0LL;
        v19 = v5;
        v27 = v5;
        *(_QWORD *)v25 += *(_QWORD *)v24;
        *(_QWORD *)v24 = 0LL;
        if ( *(__int64 *)v25 >= a3 )
          goto LABEL_15;
      }
      v6 = v34;
      if ( !v34 )
      {
        v12 = *(_QWORD *)v24;
        goto LABEL_15;
      }
      if ( v20 < *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4732LL) )
      {
        v11 = 1;
        v13 = *(_QWORD *)v25 - v29;
        v12 = v30 + *(_QWORD *)v24;
        *(_QWORD *)v25 -= v29;
        v5 = 0LL;
        *(_QWORD *)v24 += v30;
        goto LABEL_8;
      }
      v21 = *(_QWORD *)(a1 + 176);
      v12 = 0LL;
      *(_QWORD *)v24 = 0LL;
      LODWORD(v27) = v20 & -*(_DWORD *)(v21 + 4732);
      v5 = v27;
    }
    else
    {
      v12 = *(_QWORD *)v24;
    }
    if ( v11 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)v25;
LABEL_8:
        if ( v6 )
        {
          v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4732LL);
          v12 = -v14 & (unsigned __int64)(v14 - 1 + v12);
          *(_QWORD *)v24 = v12;
        }
        v15 = v12 + v13;
        v5 += v12;
        *(_QWORD *)v25 = v15;
        if ( v15 >= a3
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(
                a1 + 384,
                v15,
                (LONGLONG *)v26,
                (LONGLONG *)v24,
                0LL,
                0LL,
                &v28,
                &v31,
                v23)
          || *(_QWORD *)v26 == -1LL )
        {
          break;
        }
        v12 = *(_QWORD *)v24;
      }
      v8 = v32;
      v12 = 0LL;
    }
  }
  else
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
  }
LABEL_15:
  v16 = a3 - v8;
  v17 = v12 - v33 + v5;
  if ( v16 < v17 )
    v17 = v16;
  *a5 = v17;
  return v11;
}
