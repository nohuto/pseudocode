/*
 * XREFs of NtfsAddCachedRun @ 0x1C00B8574
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005844 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00B4F5C (NtfsIsNoSpaceForReserve.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C9344 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C011934C (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C0119518 (NtfsAddCachedRunMult.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedRun @ 0x1C00B84C0 (NtfsRemoveCachedRun.c)
 *     NtfsInsertCachedRun @ 0x1C00B86EC (NtfsInsertCachedRun.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // rbp
  __int64 v9; // rcx
  _QWORD **v10; // rdi
  char v11; // r14
  _QWORD *v12; // r9
  __int64 v13; // r12
  _QWORD *v14; // r10
  _QWORD *v15; // r8
  _QWORD *v16; // r11
  bool v17; // bl
  __int64 v18; // rax
  __int64 v19; // rcx
  int v21; // [rsp+28h] [rbp-30h]

  v6 = a4 * *(unsigned int *)(a2 + 348);
  if ( a5 == 2 )
  {
    if ( !a3 )
    {
      if ( a1 )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 268551, 0, v21);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE00041907LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 268551LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268551LL);
      }
      return 0;
    }
    v9 = *(_QWORD *)(a2 + 5048);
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
  v12 = *v10;
  if ( *v10 != v10 )
  {
    v13 = v6 + a3 - 1;
    do
    {
      v14 = v12 - 1;
      v15 = 0LL;
      v16 = v12 + 8;
      while ( 1 )
      {
        v17 = 0;
        v18 = -1LL;
        if ( v12 != (_QWORD *)8 && v14[4] && v6 )
          break;
        v17 = 0;
LABEL_25:
        if ( v18 != -1 )
        {
          v11 |= *((unsigned __int16 *)v14 + 74) + *((unsigned __int16 *)v14 + 76) - *((unsigned __int16 *)v14 + 75) > 0;
          if ( v17 )
            continue;
        }
        goto LABEL_27;
      }
      if ( !v15 )
      {
        v15 = (_QWORD *)*v16;
        goto LABEL_17;
      }
      while ( 1 )
      {
        v15 = (_QWORD *)*v15;
LABEL_17:
        if ( v15 == v16 )
          break;
        if ( v15[4] )
        {
          v18 = v15[2];
          if ( v13 >= v18 )
          {
            v19 = v15[3];
            if ( a3 <= v19 )
            {
              if ( (_QWORD *)*v15 != v16 )
                v17 = v13 > v19;
              if ( a3 >= v18 )
                v18 = a3;
              goto LABEL_25;
            }
          }
        }
      }
LABEL_27:
      v12 = (_QWORD *)*v12;
    }
    while ( v12 != v10 );
  }
  return v11;
}
