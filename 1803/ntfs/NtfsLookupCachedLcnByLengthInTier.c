/*
 * XREFs of NtfsLookupCachedLcnByLengthInTier @ 0x1C00B7BE0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C013C398 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsLookupCachedLcnByLength @ 0x1C00B7CA0 (NtfsLookupCachedLcnByLength.c)
 */

char __fastcall NtfsLookupCachedLcnByLengthInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  char v9; // r14
  __int64 v12; // rsi
  char v13; // bl
  __int64 v14; // r12
  __int64 v15; // r13
  int v16; // ebp
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  __int64 v21; // rax
  char i; // bp
  __int64 v23; // rdx
  char v24; // bp
  __int64 v25; // rdx
  char j; // bl
  __int64 v27; // rdx
  __int64 v28; // [rsp+80h] [rbp+8h] BYREF

  v28 = a1;
  v9 = a6;
  if ( !a3 || (v13 = *(_BYTE *)(a3 + 534)) == 0 )
  {
    v12 = a5;
    goto LABEL_3;
  }
  v21 = *(_QWORD *)(a3 + 536);
  v12 = a5;
  if ( a4 >= v21 )
  {
LABEL_4:
    v14 = a9;
    v15 = a8;
    v16 = a7;
    LOBYTE(v17) = NtfsLookupCachedLcnByLength(
                    a1,
                    *(_QWORD *)(a2 + 8LL * v13 + 160),
                    a3,
                    a4,
                    v12,
                    a6,
                    a7,
                    a8,
                    a9,
                    (__int64)&v28);
    if ( !(_BYTE)v17 )
    {
      if ( v13 )
      {
        for ( i = *(_BYTE *)(a3 + 535); i < v13; ++i )
        {
          v23 = *(_QWORD *)(a2 + 8LL * i + 160);
          if ( v23 )
          {
            LOBYTE(v17) = NtfsLookupCachedLcnByLength(v17, v23, v18, v19, v12, v9, a7, v15, v14, (__int64)&v28);
            if ( (_BYTE)v17 )
              return v17;
          }
        }
        if ( (*(_BYTE *)(a3 + 532) & 1) == 0 )
        {
          v24 = 0;
          if ( *(char *)(a3 + 535) > 0 )
          {
            do
            {
              v25 = *(_QWORD *)(a2 + 8LL * v24 + 160);
              if ( v25 )
              {
                LOBYTE(v17) = NtfsLookupCachedLcnByLength(v17, v25, v18, v19, v12, v9, a7, v15, v14, (__int64)&v28);
                if ( (_BYTE)v17 )
                  return v17;
              }
            }
            while ( ++v24 < *(char *)(a3 + 535) );
          }
        }
        v16 = a7;
      }
      for ( j = v13 + 1; j <= 31; ++j )
      {
        v27 = *(_QWORD *)(a2 + 8LL * j + 160);
        if ( v27 )
        {
          LOBYTE(v17) = NtfsLookupCachedLcnByLength(v17, v27, v18, v19, v12, v9, v16, v15, v14, (__int64)&v28);
          if ( (_BYTE)v17 )
            break;
        }
      }
    }
    return v17;
  }
  a4 -= v21;
  if ( a5 <= a4 )
  {
LABEL_3:
    v13 = 0;
    goto LABEL_4;
  }
  if ( a6 )
  {
    v12 = a4;
    goto LABEL_3;
  }
  return 0;
}
