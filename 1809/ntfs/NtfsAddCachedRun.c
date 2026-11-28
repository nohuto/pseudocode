/*
 * XREFs of NtfsAddCachedRun @ 0x1C0111880
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C00189CC (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00E4CA8 (NtfsIsNoSpaceForReserve.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0126598 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C0126778 (NtfsAddCachedRunMult.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInsertCachedRun @ 0x1C01119F8 (NtfsInsertCachedRun.c)
 *     NtfsRemoveCachedRun @ 0x1C012D0D0 (NtfsRemoveCachedRun.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // r14
  __int64 v9; // rcx
  _QWORD **v10; // rdi
  char v11; // r11
  _QWORD *i; // r9
  _QWORD *v13; // r10
  _QWORD *v14; // r8
  _QWORD *v15; // r15
  bool v16; // bl
  __int64 v17; // rax
  __int64 v18; // rcx
  int v20; // [rsp+28h] [rbp-40h]

  v6 = a4 * *(unsigned int *)(a2 + 348);
  if ( a5 == 2 )
  {
    if ( !a3 )
    {
      if ( a1 )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 268705, 0, v20);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE000419A1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 268705LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268705LL);
      }
      return 0;
    }
    v9 = *(_QWORD *)(a2 + 5328);
    if ( v9 >= *(_QWORD *)(a2 + 288) )
      v9 = *(_QWORD *)(a2 + 288);
    if ( a3 < v9 )
    {
      if ( a3 + a4 > v9 )
        a4 = v9 - a3;
      NtfsInsertCachedRun(a1, a2, a3, a4);
    }
  }
  else
  {
    NtfsRemoveCachedRun(a1, a2, a3, a4);
  }
  v10 = (_QWORD **)(a2 + 504);
  v11 = 0;
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    v13 = i - 1;
    v14 = 0LL;
    v15 = i + 8;
    while ( 1 )
    {
      v16 = 0;
      v17 = -1LL;
      if ( i != (_QWORD *)8 && v13[4] && v6 )
        break;
      v16 = 0;
LABEL_24:
      if ( v17 != -1 )
      {
        v11 |= *((unsigned __int16 *)v13 + 74) + *((unsigned __int16 *)v13 + 76) - *((unsigned __int16 *)v13 + 75) > 0;
        if ( v16 )
          continue;
      }
      goto LABEL_26;
    }
    if ( !v14 )
    {
      v14 = (_QWORD *)*v15;
      goto LABEL_16;
    }
    while ( 1 )
    {
      v14 = (_QWORD *)*v14;
LABEL_16:
      if ( v14 == v15 )
        break;
      if ( v14[4] )
      {
        v17 = v14[2];
        if ( v6 + a3 > v17 )
        {
          v18 = v14[3];
          if ( a3 <= v18 )
          {
            if ( (_QWORD *)*v14 != v15 )
              v16 = v6 + a3 - 1 > v18;
            if ( a3 >= v17 )
              v17 = a3;
            goto LABEL_24;
          }
        }
      }
    }
LABEL_26:
    ;
  }
  return v11;
}
