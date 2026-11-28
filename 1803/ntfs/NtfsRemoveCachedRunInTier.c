/*
 * XREFs of NtfsRemoveCachedRunInTier @ 0x1C0006B40
 * Callers:
 *     NtfsRemoveCachedRun @ 0x1C00B84C0 (NtfsRemoveCachedRun.c)
 * Callees:
 *     NtfsLookupCachedLcnInTier @ 0x1C0005CB8 (NtfsLookupCachedLcnInTier.c)
 *     NtfsRemoveCachedLcn @ 0x1C0006BA0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C0006D4C (NtfsInsertCachedLcn.c)
 */

void __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  __int64 v20; // r9
  __int64 v21; // [rsp+40h] [rbp-58h]
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF
  __int64 v23; // [rsp+50h] [rbp-48h]
  __int64 v24; // [rsp+A0h] [rbp+8h]
  int v25; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  if ( a4 )
  {
    v24 = a1;
    v4 = *(_QWORD *)a2;
    v5 = a4;
    v6 = a3;
    if ( *(_DWORD *)(*(_QWORD *)a2 + 552LL) == 1 )
    {
      NtfsRemoveCachedLcn(a1, a2 + 88, a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        if ( NtfsLookupCachedLcnInTier(a1, a2, v6, 1, &v22, &v26, (__int64)&v25) )
        {
          v9 = *(_QWORD *)(v4 + 544);
          v10 = v25;
          v11 = v26 + v22 - v6;
          if ( v11 >= v5 )
            v11 = v5;
          v23 = 1LL << v25;
          v12 = ((-1LL << v25) & (v9 + v6)) - v9;
          v21 = -1LL << v25;
          NtfsRemoveCachedLcn(
            v24,
            *(_QWORD *)(a2 + 8LL * (char)v25 + 160),
            (v21 & (v9 + v6)) - v9,
            (v21 & (v6 + v11 + v9 + (1LL << v25) - 1)) - (v21 & (v9 + v6)));
          v13 = v11;
          if ( v12 != v6
            || (v14 = *(_QWORD *)(v4 + 544), a1 = (v21 & (v6 + v14 + v11)) - v14, a1 <= v6)
            || (v13 = v6 + v11 - a1, v5 += v6 - a1, v6 = (v21 & (v6 + v14 + v11)) - v14, v13) )
          {
            do
              --v10;
            while ( v10 >= 0 && !*(_QWORD *)(a2 + 8LL * v10 + 160) );
            v15 = *(_QWORD *)(v4 + 544);
            a1 = (unsigned int)v10;
            v16 = *(_QWORD *)(a2 + 8LL * v10 + 160);
            v17 = (v21 & (v15 + v6)) - v15;
            v18 = ((-1LL << v10) & (v15 + (1LL << v10) + v6 - 1)) - v15;
            if ( v18 > v17 )
            {
              NtfsInsertCachedLcn(v24, v16, v17, v18 - v17);
              v15 = *(_QWORD *)(v4 + 544);
            }
            v19 = ((-1LL << v10) & (v6 + v15 + v13)) - v15;
            v20 = (v21 & (v13 + v15 + v23 + v6 - 1)) - v15;
            if ( v20 > v19 )
              NtfsInsertCachedLcn(v24, v16, v19, v20 - v19);
          }
        }
        else
        {
          v8 = v5;
          if ( v26 < v5 )
            v8 = v26;
          v5 -= v8;
          v6 += v8;
        }
      }
      while ( v5 > 0 );
    }
  }
}
