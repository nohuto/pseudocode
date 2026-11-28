/*
 * XREFs of NtfsRemoveCachedRunInTier @ 0x1C000561C
 * Callers:
 *     NtfsAllocateBitmapRun @ 0x1C00C02FC (NtfsAllocateBitmapRun.c)
 *     NtfsRemoveCachedRun @ 0x1C01414F0 (NtfsRemoveCachedRun.c)
 * Callees:
 *     NtfsRemoveCachedLcn @ 0x1C0005680 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C000582C (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0024D5C (NtfsLookupCachedLcnInTier.c)
 */

void __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r12
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+50h] [rbp-48h]
  __int64 v23; // [rsp+A0h] [rbp+8h]
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  if ( a4 )
  {
    v23 = a1;
    v4 = *a2;
    v5 = a4;
    v24 = 0;
    v6 = a3;
    if ( *(_DWORD *)(v4 + 560) == 1 )
    {
      NtfsRemoveCachedLcn(a1, a2 + 11, a3, a4);
    }
    else if ( a4 > 0 )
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
          v9 = *(_QWORD *)(v4 + 552);
          v10 = v24;
          v11 = v25 + v21 - v6;
          if ( v11 >= v5 )
            v11 = v5;
          v22 = 1LL << v24;
          v12 = ((-1LL << v24) & (v9 + v6)) - v9;
          v20 = -1LL << v24;
          NtfsRemoveCachedLcn(
            v23,
            a2[(char)v24 + 20],
            (v20 & (v9 + v6)) - v9,
            (v20 & (v6 + v11 + v9 + (1LL << v24) - 1)) - (v20 & (v9 + v6)));
          LODWORD(a4) = v20;
          v13 = v11;
          if ( v12 != v6
            || (v14 = *(_QWORD *)(v4 + 552), a1 = (v20 & (v6 + v14 + v11)) - v14, a1 <= v6)
            || (v13 = v6 + v11 - a1, v5 += v6 - a1, v6 = (v20 & (v6 + v14 + v11)) - v14, v13) )
          {
            do
              --v10;
            while ( v10 >= 0 && !a2[v10 + 20] );
            v15 = *(_QWORD *)(v4 + 552);
            LODWORD(a1) = v10;
            v16 = a2[v10 + 20];
            v17 = (v20 & (v15 + v6)) - v15;
            v18 = ((-1LL << a1) & (v15 + (1LL << a1) + v6 - 1)) - v15;
            if ( v18 > v17 )
            {
              NtfsInsertCachedLcn(v23, v16, v17, v18 - v17);
              v15 = *(_QWORD *)(v4 + 552);
            }
            v19 = ((-1LL << v10) & (v6 + v15 + v13)) - v15;
            a4 = (v20 & (v13 + v15 + v22 + v6 - 1)) - v15;
            if ( a4 > v19 )
              NtfsInsertCachedLcn(v23, v16, v19, a4 - v19);
          }
        }
        else
        {
          v8 = v5;
          if ( v25 < v5 )
            v8 = v25;
          v5 -= v8;
          v6 += v8;
        }
      }
      while ( v5 > 0 );
    }
  }
}
