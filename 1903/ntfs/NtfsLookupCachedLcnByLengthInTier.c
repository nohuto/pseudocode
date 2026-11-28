/*
 * XREFs of NtfsLookupCachedLcnByLengthInTier @ 0x1C00B8F4C
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeMftZone @ 0x1C0140748 (NtfsInitializeMftZone.c)
 * Callees:
 *     NtfsPositionCachedLcnByLength @ 0x1C00B907C (NtfsPositionCachedLcnByLength.c)
 *     NtfsGetDelWindow @ 0x1C00C1E80 (NtfsGetDelWindow.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C01CE9C4 (NtfsLookupCachedLcnByLength.c)
 */

char __fastcall NtfsLookupCachedLcnByLengthInTier(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9)
{
  char v9; // r14
  __int64 v12; // rdi
  char v13; // bl
  __int64 v14; // rbp
  char v15; // al
  __int64 v16; // rcx
  _QWORD *v17; // r12
  _QWORD *v18; // r13
  int v19; // r8d
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v25; // rax
  __int64 v26; // r9
  __int16 v27; // r10
  char i; // bp
  __int64 v29; // rdx
  char v30; // bp
  __int64 v31; // rdx
  char j; // bl
  __int64 v33; // rdx
  __int64 v34; // [rsp+90h] [rbp+8h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+18h] BYREF

  v34 = a1;
  v9 = a6;
  if ( !a3 || (v13 = *(_BYTE *)(a3 + 534)) == 0 )
  {
    v12 = a5;
    goto LABEL_3;
  }
  v25 = *(_QWORD *)(a3 + 536);
  v12 = a5;
  if ( a4 >= v25 )
  {
LABEL_4:
    v14 = *(_QWORD *)(a2 + 8LL * v13 + 160);
    v35 = a7;
    v15 = NtfsPositionCachedLcnByLength(v14, v12, (unsigned int)&v35, 0, 1, (__int64)&v34);
    v17 = a9;
    v18 = a8;
    LOBYTE(v19) = v15;
    v20 = v34;
    if ( !v15 )
    {
      v21 = *(_WORD *)(v14 + 62);
      if ( (unsigned __int16)v34 >= v21 )
      {
        if ( !v9 || !v21 )
        {
LABEL_8:
          if ( (_BYTE)v19 )
            return v19;
LABEL_22:
          if ( !v13 )
            goto LABEL_33;
          for ( i = *(_BYTE *)(a3 + 535); i < v13; ++i )
          {
            v29 = *(_QWORD *)(a2 + 8LL * i + 160);
            if ( v29 )
            {
              LOBYTE(v19) = NtfsLookupCachedLcnByLength(
                              v16,
                              v29,
                              v19,
                              0,
                              v12,
                              v9,
                              a7,
                              (__int64)v18,
                              (__int64)v17,
                              (__int64)&v34);
              if ( (_BYTE)v19 )
                return v19;
            }
          }
          if ( (*(_BYTE *)(a3 + 532) & 1) != 0 || (v30 = 0, *(char *)(a3 + 535) <= 0) )
          {
LABEL_33:
            for ( j = v13 + 1; j <= 31; ++j )
            {
              v33 = *(_QWORD *)(a2 + 8LL * j + 160);
              if ( v33 )
              {
                LOBYTE(v19) = NtfsLookupCachedLcnByLength(
                                v16,
                                v33,
                                v19,
                                0,
                                v12,
                                v9,
                                a7,
                                (__int64)v18,
                                (__int64)v17,
                                (__int64)&v34);
                if ( (_BYTE)v19 )
                  break;
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v31 = *(_QWORD *)(a2 + 8LL * v30 + 160);
              if ( v31 )
              {
                LOBYTE(v19) = NtfsLookupCachedLcnByLength(
                                v16,
                                v31,
                                v19,
                                0,
                                v12,
                                v9,
                                a7,
                                (__int64)v18,
                                (__int64)v17,
                                (__int64)&v34);
                if ( (_BYTE)v19 )
                  break;
              }
              if ( ++v30 >= *(char *)(a3 + 535) )
                goto LABEL_33;
            }
          }
          return v19;
        }
        v20 = v21 - 1;
      }
      LOBYTE(v19) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v14 + 16) + 2LL * v20) == 0xFFFF )
      {
        v27 = *(_WORD *)NtfsGetDelWindow(v14, v20, v20, 0, 0LL);
        if ( !v27 )
        {
          LOBYTE(v19) = 0;
          goto LABEL_22;
        }
        v20 = v27 - 1;
        LOBYTE(v19) = 1;
      }
    }
    v22 = *(_QWORD *)(v14 + 16);
    LOWORD(v34) = v20;
    v23 = 3LL * *(unsigned __int16 *)(v22 + 2LL * v20);
    v16 = *(_QWORD *)(v14 + 8);
    *v18 = *(_QWORD *)(v16 + 24LL * *(unsigned __int16 *)(v22 + 2LL * v20));
    *v17 = *(_QWORD *)(v16 + 8 * v23 + 8);
    goto LABEL_8;
  }
  v26 = a4 - v25;
  if ( a5 <= v26 )
  {
LABEL_3:
    v13 = 0;
    goto LABEL_4;
  }
  if ( a6 )
  {
    v12 = v26;
    goto LABEL_3;
  }
  return 0;
}
