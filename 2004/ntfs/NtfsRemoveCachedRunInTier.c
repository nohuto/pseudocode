/*
 * XREFs of NtfsRemoveCachedRunInTier @ 0x1C0021A80
 * Callers:
 *     NtfsRemoveCachedRun @ 0x1C01259D8 (NtfsRemoveCachedRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C0148338 (NtfsAllocateBitmapRun.c)
 * Callees:
 *     NtfsLookupCachedLcnInTier @ 0x1C0010030 (NtfsLookupCachedLcnInTier.c)
 *     NtfsInsertCachedLcn @ 0x1C001603C (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1C0021AF0 (NtfsRemoveCachedLcn.c)
 */

char __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r12
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+A0h] [rbp+8h]
  int v25; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v24 = a1;
  v4 = *a2;
  LOBYTE(v5) = 0;
  v22 = 0LL;
  v6 = a4;
  v26 = 0LL;
  v7 = a3;
  v25 = 0;
  if ( a4 )
  {
    if ( *(_DWORD *)(v4 + 568) == 1 )
    {
      LOBYTE(v5) = NtfsRemoveCachedLcn(a1, a2 + 11, a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        if ( NtfsLookupCachedLcnInTier(a1, (__int64)a2, v7, 1, &v22, &v26, (__int64)&v25) )
        {
          v9 = *(_QWORD *)(v4 + 560);
          v10 = v25;
          v11 = v22 + v26 - v7;
          if ( v11 >= v6 )
            v11 = v6;
          v23 = 1LL << v25;
          v12 = ((-1LL << v25) & (v9 + v7)) - v9;
          v21 = -1LL << v25;
          NtfsRemoveCachedLcn(
            v24,
            a2[(char)v25 + 20],
            (v21 & (v9 + v7)) - v9,
            (v21 & (v7 + v11 + v9 + (1LL << v25) - 1)) - (v21 & (v9 + v7)));
          v13 = v11;
          if ( v12 != v7
            || (v5 = *(_QWORD *)(v4 + 560), a1 = (v21 & (v7 + v5 + v11)) - v5, a1 <= v7)
            || (v13 = v7 + v11 - a1, v6 += v7 - a1, v7 = (v21 & (v7 + v5 + v11)) - v5, v13) )
          {
            do
              --v10;
            while ( v10 >= 0 && !a2[v10 + 20] );
            v14 = *(_QWORD *)(v4 + 560);
            a1 = (unsigned int)v10;
            v15 = a2[v10 + 20];
            v16 = (v21 & (v14 + v7)) - v14;
            v17 = ((-1LL << v10) & (v14 + (1LL << v10) + v7 - 1)) - v14;
            if ( v17 > v16 )
            {
              NtfsInsertCachedLcn(v24, v15, v16, v17 - v16);
              v14 = *(_QWORD *)(v4 + 560);
            }
            v5 = v13 + v14 + v23;
            v18 = ((-1LL << v10) & (v7 + v14 + v13)) - v14;
            v19 = (v21 & (v5 + v7 - 1)) - v14;
            if ( v19 > v18 )
              LOBYTE(v5) = NtfsInsertCachedLcn(v24, v15, v18, v19 - v18);
          }
        }
        else
        {
          v5 = v6;
          if ( v26 < v6 )
            v5 = v26;
          v6 -= v5;
          v7 += v5;
        }
      }
      while ( v6 > 0 );
    }
  }
  return v5;
}
