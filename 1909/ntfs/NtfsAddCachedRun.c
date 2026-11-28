/*
 * XREFs of NtfsAddCachedRun @ 0x1C00ED684
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0024248 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00BCEC0 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 *     DoAction @ 0x1C0119C3C (DoAction.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C013D608 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C013D7E8 (NtfsAddCachedRunMult.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0147638 (NtfsIsNoSpaceForReserve.c)
 * Callees:
 *     NtfsInsertCachedRunInTier @ 0x1C000DAFC (NtfsInsertCachedRunInTier.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedRun @ 0x1C013D864 (NtfsRemoveCachedRun.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D3D28 (NtfsAttachCorruptionSimple.c)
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
  _QWORD *v23; // r10
  _QWORD *v24; // rbx
  _QWORD *v25; // r8
  bool v26; // r11
  __int64 v27; // rax
  __int64 v28; // rcx
  int v30; // [rsp+28h] [rbp-50h]
  __int64 v31; // [rsp+88h] [rbp+10h]
  __int64 v32; // [rsp+90h] [rbp+18h]
  _QWORD *v33; // [rsp+90h] [rbp+18h]

  v8 = a4 * *(unsigned int *)(a2 + 356);
  v31 = v8;
  if ( a5 != 2 )
  {
    NtfsRemoveCachedRun(a1, a2, a3, a4);
LABEL_32:
    v8 = v31;
    goto LABEL_33;
  }
  if ( !a3 )
  {
    if ( a1 )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 268692, 0, v30);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE00041994LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 268692LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268692LL);
    }
    return 0;
  }
  v9 = *(_QWORD *)(a2 + 5344);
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
        v32 = a3 + a4;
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
            v15 = 0;
LABEL_28:
            if ( v16 != -1 )
            {
              if ( !NtfsInsertCachedRunInTier(a1, v10 - 1, v16, v17) )
                goto LABEL_32;
              v11 = v32;
              v12 = v32 - 1;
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
  v33 = (_QWORD *)(a2 + 512);
  v22 = *(_QWORD **)(a2 + 512);
  if ( (_QWORD *)*v33 != v33 )
  {
    do
    {
      v23 = v22 - 1;
      v24 = v22 + 8;
      v25 = 0LL;
      while ( 1 )
      {
        v26 = 0;
        v27 = -1LL;
        if ( v22 != (_QWORD *)8 && v23[4] && v31 )
          break;
        v26 = 0;
LABEL_48:
        if ( v27 != -1 )
        {
          v21 |= *((unsigned __int16 *)v23 + 74) + *((unsigned __int16 *)v23 + 76) - *((unsigned __int16 *)v23 + 75) > 0;
          if ( v26 )
            continue;
        }
        goto LABEL_50;
      }
      if ( !v25 )
      {
        v25 = (_QWORD *)*v24;
        goto LABEL_40;
      }
      while ( 1 )
      {
        v25 = (_QWORD *)*v25;
LABEL_40:
        if ( v25 == v24 )
          break;
        if ( v25[4] )
        {
          v27 = v25[2];
          if ( v8 + a3 > v27 )
          {
            v28 = v25[3];
            if ( a3 <= v28 )
            {
              if ( (_QWORD *)*v25 != v24 )
                v26 = v8 + a3 - 1 > v28;
              if ( a3 >= v27 )
                v27 = a3;
              goto LABEL_48;
            }
          }
        }
      }
LABEL_50:
      v22 = (_QWORD *)*v22;
    }
    while ( v22 != v33 );
  }
  return v21;
}
