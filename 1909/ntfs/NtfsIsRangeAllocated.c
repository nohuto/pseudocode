/*
 * XREFs of NtfsIsRangeAllocated @ 0x1C014C0DC
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C00133F0 (NtfsFlushStreamThroughCache.c)
 *     NtfsQueryAllocatedRanges @ 0x1C014B6C0 (NtfsQueryAllocatedRanges.c)
 *     NtfsReadRawEncrypted @ 0x1C01FA808 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1C02082CC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E980 (NtfsGetNextNtfsMcbEntry.c)
 */

char __fastcall NtfsIsRangeAllocated(__int64 a1, __int64 a2, __int64 a3, char a4, LONGLONG *a5)
{
  LONGLONG v5; // rbx
  __int64 v8; // r13
  int v10; // edi
  char v11; // r15
  LONGLONG v12; // r8
  __int64 v13; // r10
  int v14; // edx
  __int64 v15; // r10
  __int64 v16; // rsi
  LONGLONG v17; // rcx
  __int64 v19; // rdi
  __int64 v20; // rax
  unsigned int v21; // [rsp+40h] [rbp-38h]
  unsigned int v22; // [rsp+40h] [rbp-38h]
  int v23[2]; // [rsp+50h] [rbp-28h] BYREF
  int v24[2]; // [rsp+58h] [rbp-20h] BYREF
  LONGLONG v25; // [rsp+60h] [rbp-18h]
  __int64 v26[2]; // [rsp+68h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+C0h] [rbp+48h]
  __int64 v28; // [rsp+C8h] [rbp+50h]
  LONGLONG v29; // [rsp+D0h] [rbp+58h] BYREF
  ULONG v30; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a2;
  v27 = 0;
  v5 = 0LL;
  *(_QWORD *)v23 = a2;
  v8 = a2;
  if ( a4 )
  {
    v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4748LL) - 1;
    v27 = a2 & v10;
    v23[0] = a2 & ~v10;
    a2 = *(_QWORD *)v23;
  }
  v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, a2, (LONGLONG *)v24, &v29, 0LL, 0LL, v26, &v30, v21);
  if ( v11 )
  {
    if ( *(_QWORD *)v24 == -1LL )
    {
      v5 = v29;
      v12 = 0LL;
      v11 = 0;
      v25 = v29;
      *(_QWORD *)v23 += v29;
      v29 = 0LL;
      if ( *(__int64 *)v23 >= a3 )
        goto LABEL_15;
      v19 = v5;
      while ( 1 )
      {
        if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(a1 + 384, v26, ++v30, (LONGLONG *)v23, (LONGLONG *)v24, &v29) )
        {
          v30 = 0;
          if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(
                                   a1 + 384,
                                   v26,
                                   0xFFFFFFFF,
                                   (LONGLONG *)v23,
                                   (LONGLONG *)v24,
                                   &v29) )
          {
            v12 = 0x7FFFFFFFFFFFFFFFLL - v19;
            goto LABEL_15;
          }
        }
        if ( *(_QWORD *)v24 != -1LL )
          break;
        v5 += v29;
        v12 = 0LL;
        v19 = v5;
        v25 = v5;
        *(_QWORD *)v23 += v29;
        v29 = 0LL;
        if ( *(__int64 *)v23 >= a3 )
          goto LABEL_15;
      }
      if ( !a4 )
      {
        v12 = v29;
        goto LABEL_15;
      }
      if ( v19 < *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4748LL) )
      {
        v11 = 1;
        v13 = *(_QWORD *)v23 - v19;
        v12 = v19 + v29;
        *(_QWORD *)v23 -= v19;
        v29 += v19;
        v5 = 0LL;
        goto LABEL_8;
      }
      v20 = *(_QWORD *)(a1 + 176);
      v12 = 0LL;
      v29 = 0LL;
      LODWORD(v25) = -*(_DWORD *)(v20 + 4748) & v25;
      v5 = v25;
    }
    else
    {
      v12 = v29;
    }
    if ( v11 )
    {
      while ( 1 )
      {
        v13 = *(_QWORD *)v23;
LABEL_8:
        if ( a4 )
        {
          v14 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 4748LL);
          v12 = -v14 & (unsigned __int64)(v14 - 1 + v12);
          v29 = v12;
        }
        v15 = v12 + v13;
        v5 += v12;
        *(_QWORD *)v23 = v15;
        if ( v15 >= a3
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(a1 + 384, v15, (LONGLONG *)v24, &v29, 0LL, 0LL, v26, &v30, v22)
          || *(_QWORD *)v24 == -1LL )
        {
          break;
        }
        v12 = v29;
      }
      v8 = v28;
      v12 = 0LL;
    }
  }
  else
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
  }
LABEL_15:
  v16 = a3 - v8;
  v17 = v12 - v27 + v5;
  if ( v16 < v17 )
    v17 = v16;
  *a5 = v17;
  return v11;
}
