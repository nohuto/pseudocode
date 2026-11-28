/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0248970
 * Callers:
 *     NtfsRepairItem @ 0x1C024AD64 (NtfsRepairItem.c)
 * Callees:
 *     NtfsQueryMftRecord @ 0x1C00021A8 (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0003490 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A00 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C000A828 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C005179C (NtfsRepairDeleteChildFRS.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00DD780 (NtfsReadMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1C011554C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C01302C4 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsReduceFRNArray @ 0x1C02496A4 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C02497F8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C0249B8C (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C024BC34 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024D080 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  _QWORD *v7; // rbx
  LARGE_INTEGER v8; // r13
  __int64 v9; // r15
  unsigned __int16 v10; // cx
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rbx
  __int64 v15; // r9
  signed __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  int v23; // edx
  int v24; // eax
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned int v30; // ecx
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  char v34; // al
  int v35; // [rsp+20h] [rbp-188h]
  char v36; // [rsp+50h] [rbp-158h]
  char v37; // [rsp+51h] [rbp-157h]
  char v38; // [rsp+52h] [rbp-156h]
  char v39; // [rsp+54h] [rbp-154h]
  __int64 v40; // [rsp+58h] [rbp-150h]
  unsigned int v41; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-144h]
  unsigned int v43; // [rsp+68h] [rbp-140h]
  int v44; // [rsp+6Ch] [rbp-13Ch] BYREF
  int v45[2]; // [rsp+70h] [rbp-138h] BYREF
  int v46; // [rsp+7Ch] [rbp-12Ch] BYREF
  unsigned int v47; // [rsp+80h] [rbp-128h]
  PVOID v48; // [rsp+88h] [rbp-120h] BYREF
  PVOID v49; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v50; // [rsp+9Ch] [rbp-10Ch]
  unsigned int v51; // [rsp+A0h] [rbp-108h]
  unsigned int v52; // [rsp+A4h] [rbp-104h] BYREF
  unsigned int v53; // [rsp+A8h] [rbp-100h]
  int v54[2]; // [rsp+B0h] [rbp-F8h] BYREF
  _QWORD *v55; // [rsp+B8h] [rbp-F0h]
  unsigned int v56; // [rsp+C0h] [rbp-E8h]
  PVOID v57; // [rsp+C8h] [rbp-E0h] BYREF
  PVOID v58; // [rsp+D0h] [rbp-D8h] BYREF
  unsigned __int64 v59; // [rsp+D8h] [rbp-D0h]
  __int64 v60; // [rsp+E0h] [rbp-C8h]
  _QWORD v61[15]; // [rsp+F0h] [rbp-B8h] BYREF
  unsigned __int64 v62; // [rsp+168h] [rbp-40h]
  char v63; // [rsp+1B8h] [rbp+10h] BYREF
  __int16 v64; // [rsp+1C8h] [rbp+20h] BYREF

  v60 = *(_QWORD *)(a2 + 96);
  v61[13] = v60;
  v6 = (unsigned int *)(v60 + 32);
  v61[12] = v60 + 32;
  v47 = *(_DWORD *)(v60 + 32);
  v56 = v47;
  v7 = (_QWORD *)(v60 + 36);
  v55 = (_QWORD *)(v60 + 36);
  v8 = *(LARGE_INTEGER *)(a1 + 96);
  v61[14] = v8.QuadPart;
  *(_QWORD *)v45 = 0LL;
  v39 = 0;
  v49 = 0LL;
  v58 = 0LL;
  v64 = 0;
  v46 = 0;
  *(_QWORD *)v54 = 0LL;
  v37 = 0;
  v38 = 0;
  v9 = 0LL;
  v40 = 0LL;
  v36 = 0;
  v44 = 0;
  v48 = 0LL;
  v57 = 0LL;
  memset(v61, 0, 0x58uLL);
  v10 = *(_WORD *)(v60 + 2) | 0x10;
  *(_WORD *)(v60 + 2) = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v47, *v7, v7[v47 - 1], v10, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035050LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035050LL);
  }
  v41 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v41 )
      break;
    v43 = v11 - 1;
    v12 = v7[v11 - 1];
    *(_QWORD *)v45 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8.QuadPart + 176)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20424;
      v25 = v7;
      goto LABEL_77;
    }
    v62 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8.QuadPart + 492);
    v14 = v62;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 168LL), 0LL, 0);
    v39 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 32LL);
    v17 = v14 == v16;
    if ( v14 >= v16 )
      goto LABEL_71;
    if ( LOWORD(v45[1]) )
    {
      v17 = v14 == v16;
LABEL_71:
      if ( v17 && LOWORD(v45[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v9 = v40;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20465;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_75;
    }
    NtfsQueryMftRecord(a1, v8.LowPart, (int)v45, v15, &v64, v54, &v46);
    if ( (v46 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_75;
    }
    if ( (v46 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20502;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035163LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035163LL);
    }
    if ( v64 != HIWORD(v45[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20520;
LABEL_19:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_20;
    }
    v18 = NtfsCreateFcb(a1, v8.QuadPart, 0LL, *(__int64 *)v54, 34, &v44);
    v19 = v18;
    v40 = v18;
    v37 = 1;
    v20 = *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 168LL);
    if ( v18 == v20 || v18 == *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 56) + 168LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20559;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v20, 0);
      v39 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v19, 0LL, 4);
      v36 = 1;
      ExAcquirePushLockSharedEx(v8.QuadPart + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
      ExReleasePushLockEx(v8.QuadPart + 656, 0LL);
      v37 = 0;
      v21 = 0;
      v50 = 0;
      v9 = v40;
      while ( v21 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v40 )
        {
          v38 = 1;
          goto LABEL_29;
        }
        v50 = ++v21;
      }
      v38 = 0;
LABEL_29:
      if ( a1 )
      {
        v22 = 0;
        v51 = 0;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v40 )
            *(_QWORD *)(a1 + 8LL * v22 + 40) = 0LL;
          v51 = ++v22;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v40 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v8, v54, 0LL, v35, 2, &v48, &v57);
      v23 = *(_DWORD *)(v40 + 4);
      if ( (v23 & 1) != 0
        || (v44 & 2) != 0
        || (*((_BYTE *)v57 + 22) & 1) == 0
        || *((_QWORD *)v57 + 4)
        || HIWORD(v54[1]) != *((_WORD *)v57 + 8) )
      {
        goto LABEL_63;
      }
      *(_DWORD *)(v40 + 4) = v23 | 0x400000;
      NtfsPinMftRecord(a1, v8.QuadPart, v45, 0, &v49, &v58, 0LL);
      if ( (*((_BYTE *)v58 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20679;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_20:
        v9 = v40;
LABEL_75:
        --*v6;
        goto LABEL_79;
      }
      if ( *((_WORD *)v58 + 8) != HIWORD(v45[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20701;
        goto LABEL_19;
      }
      v24 = *(_DWORD *)(v40 + 4);
      if ( (v24 & 0x20100) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20727;
        v25 = v55;
LABEL_77:
        *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        goto LABEL_78;
      }
      if ( (v24 & 4) == 0 )
      {
        memset(v61, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(a1, v40, v54, 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v61) )
        {
          v27 = v61[0];
          v52 = 0;
          v59 = 0LL;
          v61[6] = v61[0];
          NtfsMapAttributeValue(a1, v40, (PVOID *)&v61[7], &v52, (PVOID *)&v61[5], v61);
          v28 = v61[7];
          v61[4] = v61[7];
          v29 = v61[7] + v52;
          v61[8] = v29;
          if ( *(_BYTE *)(v27 + 8) )
          {
            v61[9] = v61[5];
            v61[5] = v61[2];
            v61[2] = 0LL;
          }
          else if ( v61[2] )
          {
            CcUnpinData((PVOID)v61[2]);
            v61[2] = 0LL;
            v29 = v61[8];
            v28 = v61[7];
          }
          v59 = v28;
          do
          {
            if ( *(_QWORD *)v45 == *(_QWORD *)(v28 + 16) )
            {
              *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x40040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035487LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035487LL);
            }
            v26 = *(unsigned __int16 *)(v28 + 4);
            if ( !(_WORD)v26 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035492LL);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035492LL);
            }
            v28 += v26;
            v59 = v28;
          }
          while ( v28 < v29 );
        }
        NtfsCleanupAttributeContext(v26, v61);
LABEL_63:
        if ( v48 )
        {
          CcUnpinData(v48);
          v48 = 0LL;
        }
        if ( v49 )
        {
          CcUnpinData(v49);
          v49 = 0LL;
        }
        NtfsRepairDeleteChildFRS(a1, v45, a3);
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_75;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20746;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    }
    v25 = v55;
LABEL_78:
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v25, v43, &v41);
    v9 = v40;
LABEL_79:
    if ( v9 )
    {
      if ( v37 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v37 = 0;
        v9 = v40;
      }
      if ( v36 )
      {
        if ( v38 )
        {
          v30 = 0;
          v53 = 0;
          while ( v30 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v30 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              break;
            }
            v53 = ++v30;
          }
          v31 = 0;
          v42 = 0;
          while ( v31 < 2 )
          {
            v32 = *(_QWORD *)(a1 + 8LL * v31 + 40);
            if ( !v32 || v32 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v31 + 40) = v9;
              break;
            }
            v42 = ++v31;
          }
          v38 = 0;
        }
        v33 = *(_DWORD *)(v9 + 8);
        if ( (!v33 || v33 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v36 = 0;
        }
      }
      if ( v36 && (v44 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        v63 = 0;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v63);
        v34 = v36;
        if ( v63 )
          v34 = 0;
        v36 = v34;
      }
      if ( v36 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v36 = 0;
      }
    }
    if ( v48 )
    {
      CcUnpinData(v48);
      v48 = 0LL;
    }
    if ( v49 )
    {
      CcUnpinData(v49);
      v49 = 0LL;
    }
    if ( v39 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8.QuadPart + 48) + 168LL), 0);
      v39 = 0;
    }
    v7 = v55;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v60, v7, v47);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v6 = v47;
  }
}
