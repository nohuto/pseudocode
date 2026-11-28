/*
 * XREFs of NtfsAddCachedRun @ 0x1C012ACE8
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0015B40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C01090B4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C01092A0 (NtfsAddCachedRunMult.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01244F0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C012C468 (NtfsIsNoSpaceForReserve.c)
 *     DoAction @ 0x1C0178DDC (DoAction.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsInsertCachedRunInTier @ 0x1C0015FC4 (NtfsInsertCachedRunInTier.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedRun @ 0x1C01259D8 (NtfsRemoveCachedRun.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FCA94 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r10
  _QWORD *v13; // r13
  _QWORD *v14; // rbx
  bool v15; // r15
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  char v21; // si
  _QWORD *v22; // r9
  __int64 v23; // r14
  _QWORD *v24; // r10
  _QWORD *v25; // rbx
  _QWORD *v26; // r8
  bool v27; // r11
  __int64 v28; // rax
  __int64 v29; // rcx
  int v31; // [rsp+28h] [rbp-50h]
  __int64 v32; // [rsp+88h] [rbp+10h]
  __int64 v33; // [rsp+90h] [rbp+18h]
  _QWORD *v34; // [rsp+90h] [rbp+18h]

  v8 = a4 * *(unsigned int *)(a2 + 356);
  v32 = v8;
  if ( a5 != 2 )
  {
    NtfsRemoveCachedRun(a1, a2, a3, a4);
LABEL_32:
    v8 = v32;
    goto LABEL_33;
  }
  if ( !a3 )
  {
    if ( a1 )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 269100, 0, v31);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE00041B2CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 269100LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 269100LL);
    }
    return 0;
  }
  v9 = *(_QWORD *)(a2 + 5416);
  if ( v9 >= *(_QWORD *)(a2 + 296) )
    v9 = *(_QWORD *)(a2 + 296);
  if ( a3 < v9 )
  {
    if ( a3 + a4 > v9 )
      a4 = v9 - a3;
    if ( a4 )
    {
      v10 = *(_QWORD **)(a2 + 512);
      if ( v10 != (_QWORD *)(a2 + 512) )
      {
        v11 = a3 + a4;
        v33 = a3 + a4;
        v12 = a3 + a4 - 1;
        do
        {
          v13 = v10 - 1;
          v14 = 0LL;
          while ( 1 )
          {
            v15 = 0;
            v16 = -1LL;
            v17 = 0LL;
            if ( v10 != (_QWORD *)8 )
            {
              if ( v13[4] )
                break;
            }
LABEL_28:
            if ( v16 != -1 )
            {
              if ( !NtfsInsertCachedRunInTier(a1, v10 - 1, v16, v17) )
                goto LABEL_32;
              v11 = v33;
              v12 = v33 - 1;
              if ( v15 )
                continue;
            }
            goto LABEL_31;
          }
          if ( v14 )
            v14 = (_QWORD *)*v14;
          else
            v14 = (_QWORD *)v13[9];
          v18 = v13 + 9;
          while ( v14 != v18 )
          {
            if ( v14[4] )
            {
              v19 = v14[2];
              if ( v11 > v19 )
              {
                v20 = v14[3];
                if ( a3 <= v20 )
                {
                  if ( (_QWORD *)*v14 != v18 )
                    v15 = v12 > v20;
                  v16 = a3;
                  if ( a3 < v19 )
                    v16 = v14[2];
                  if ( v12 <= v20 )
                    v20 = v12;
                  v17 = v20 - v16 + 1;
                  goto LABEL_28;
                }
              }
            }
            v14 = (_QWORD *)*v14;
          }
LABEL_31:
          v10 = (_QWORD *)*v10;
        }
        while ( v10 != (_QWORD *)(a2 + 512) );
        goto LABEL_32;
      }
    }
  }
LABEL_33:
  v21 = 0;
  v34 = (_QWORD *)(a2 + 512);
  v22 = *(_QWORD **)(a2 + 512);
  if ( (_QWORD *)*v34 != v34 )
  {
    v23 = v8 + a3 - 1;
    do
    {
      v24 = v22 - 1;
      v25 = v22 + 8;
      v26 = 0LL;
      while ( 1 )
      {
        v27 = 0;
        v28 = -1LL;
        if ( v22 != (_QWORD *)8 && v24[4] && v32 )
          break;
LABEL_49:
        if ( v28 != -1 )
        {
          v21 |= *((unsigned __int16 *)v24 + 74) + *((unsigned __int16 *)v24 + 76) - *((unsigned __int16 *)v24 + 75) > 0;
          if ( v27 )
            continue;
        }
        goto LABEL_51;
      }
      if ( !v26 )
      {
        v26 = (_QWORD *)*v25;
        goto LABEL_41;
      }
      while ( 1 )
      {
        v26 = (_QWORD *)*v26;
LABEL_41:
        if ( v26 == v25 )
          break;
        if ( v26[4] )
        {
          v28 = v26[2];
          if ( v23 >= v28 )
          {
            v29 = v26[3];
            if ( a3 <= v29 )
            {
              if ( (_QWORD *)*v26 != v25 )
                v27 = v23 > v29;
              if ( a3 >= v28 )
                v28 = a3;
              goto LABEL_49;
            }
          }
        }
      }
LABEL_51:
      v22 = (_QWORD *)*v22;
    }
    while ( v22 != v34 );
  }
  return v21;
}
