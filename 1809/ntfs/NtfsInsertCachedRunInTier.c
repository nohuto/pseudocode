/*
 * XREFs of NtfsInsertCachedRunInTier @ 0x1C001C658
 * Callers:
 *     NtfsInsertCachedRun @ 0x1C01119F8 (NtfsInsertCachedRun.c)
 * Callees:
 *     NtfsRemoveCachedLcn @ 0x1C001C518 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001C6C4 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0023A50 (NtfsLookupCachedLcnInTier.c)
 *     NtfsLookupCachedLcn @ 0x1C0111B34 (NtfsLookupCachedLcn.c)
 */

char __fastcall NtfsInsertCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v8; // r15
  __int64 v10; // rbx
  char v11; // di
  __int64 v12; // r13
  char v13; // di
  __int64 v14; // r10
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // r12
  __int64 v18; // r12
  __int64 v19; // r9
  __int64 v20; // r12
  __int64 v21; // [rsp+40h] [rbp-48h] BYREF
  __int64 v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+90h] [rbp+8h]
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+20h] BYREF

  v23 = a1;
  v4 = *a2;
  v5 = a4;
  v22 = *a2;
  v6 = a3;
  v8 = a1;
  if ( !a4 )
    return 0;
  if ( *(_DWORD *)(v4 + 552) == 1 )
    return NtfsInsertCachedLcn(a1, a2 + 11, a3, a4);
  if ( a4 > 0 )
  {
    do
    {
      LOBYTE(a4) = 1;
      if ( (unsigned __int8)NtfsLookupCachedLcnInTier(
                              a1,
                              (_DWORD)a2,
                              v6,
                              a4,
                              (__int64)&v21,
                              (__int64)&v25,
                              (__int64)&v24) )
      {
        v10 = v25 + v21 - v6;
        if ( v10 >= v5 )
          v10 = v5;
      }
      else
      {
        v10 = v5;
        v11 = 31;
        if ( v25 < v5 )
          v10 = v25;
        do
        {
          if ( a2[v11 + 20]
            && (((1LL << v11) - 1) & v10) == 0
            && ((-1LL << v11) & (*(_QWORD *)(v4 + 544) + v6)) - *(_QWORD *)(v4 + 544) == v6 )
          {
            break;
          }
          --v11;
        }
        while ( v11 > 0 );
        v12 = a2[v11 + 20];
        if ( !(unsigned __int8)NtfsInsertCachedLcn(v8, v12, v6, v10) )
          return 0;
        v13 = v11 + 1;
        LODWORD(a1) = v6;
        v24 = v6;
        if ( v13 <= 31 )
        {
          do
          {
            if ( a2[v13 + 20] )
            {
              NtfsLookupCachedLcn(a1, v12, a1, 0, (__int64)&v21, (__int64)&v25, 0LL);
              v14 = *(_QWORD *)(v4 + 544);
              v15 = v14 + (1LL << v13);
              v16 = ((-1LL << v13) & (v15 + v21 - 1)) - v14;
              v17 = ((-1LL << v13) & (v25 + v14 + v21)) - v14;
              if ( v17 <= v16 )
              {
                LODWORD(a1) = v24;
              }
              else
              {
                v18 = v17 - v16;
                v24 = a2[v13 + 20];
                NtfsRemoveCachedLcn(v23, v12, ((-1LL << v13) & (v15 + v21 - 1)) - v14, v18);
                v19 = v18;
                v20 = v24;
                if ( !(unsigned __int8)NtfsInsertCachedLcn(v23, v24, v16, v19) )
                  return 0;
                LODWORD(a1) = v16;
                v12 = v20;
                v24 = v16;
              }
              v4 = v22;
            }
            ++v13;
          }
          while ( v13 <= 31 );
          v8 = v23;
        }
      }
      v5 -= v10;
      v6 += v10;
    }
    while ( v5 > 0 );
  }
  return 1;
}
