/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C021F0B4
 * Callers:
 *     NtfsRepairItem @ 0x1C0221484 (NtfsRepairItem.c)
 * Callees:
 *     NtfsQueryMftRecord @ 0x1C0006F50 (NtfsQueryMftRecord.c)
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015F70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001DD30 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C004DAE8 (NtfsRepairDeleteChildFRS.c)
 *     NtfsPinMftRecord @ 0x1C00BFF24 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C0105970 (NtfsReadMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1C012F5F0 (NtfsMapAttributeValue.c)
 *     NtfsReduceFRNArray @ 0x1C021FDC8 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C021FF18 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C02202A4 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C0222344 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C022376C (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  _QWORD *v7; // rbx
  __int64 v8; // r13
  __int64 v9; // r15
  unsigned __int16 v10; // cx
  unsigned int v11; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // rbx
  signed __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  int v22; // edx
  int v23; // eax
  _QWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r8
  unsigned int v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  char v33; // al
  int v34; // [rsp+20h] [rbp-188h]
  char v35; // [rsp+50h] [rbp-158h]
  char v36; // [rsp+51h] [rbp-157h]
  char v37; // [rsp+52h] [rbp-156h]
  char v38; // [rsp+54h] [rbp-154h]
  __int64 v39; // [rsp+58h] [rbp-150h]
  unsigned int v40; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v41; // [rsp+64h] [rbp-144h]
  int v42; // [rsp+68h] [rbp-140h] BYREF
  int v43[2]; // [rsp+70h] [rbp-138h] BYREF
  unsigned int v44; // [rsp+7Ch] [rbp-12Ch]
  unsigned int v45; // [rsp+80h] [rbp-128h]
  PVOID v46; // [rsp+88h] [rbp-120h] BYREF
  PVOID v47; // [rsp+90h] [rbp-118h] BYREF
  char v48; // [rsp+98h] [rbp-110h]
  int v49[2]; // [rsp+A0h] [rbp-108h] BYREF
  _QWORD *v50; // [rsp+A8h] [rbp-100h]
  unsigned int v51; // [rsp+B0h] [rbp-F8h]
  unsigned int v52; // [rsp+B4h] [rbp-F4h]
  unsigned int v53; // [rsp+B8h] [rbp-F0h] BYREF
  unsigned int v54; // [rsp+BCh] [rbp-ECh]
  unsigned int v55; // [rsp+C0h] [rbp-E8h]
  __int64 v56; // [rsp+C8h] [rbp-E0h]
  __int64 v57[12]; // [rsp+D0h] [rbp-D8h] BYREF
  PVOID v58; // [rsp+130h] [rbp-78h] BYREF
  PVOID v59; // [rsp+138h] [rbp-70h] BYREF
  unsigned __int64 v60; // [rsp+140h] [rbp-68h]
  __int64 v61; // [rsp+148h] [rbp-60h]
  __int64 v62; // [rsp+150h] [rbp-58h]
  __int64 v63; // [rsp+158h] [rbp-50h]
  unsigned __int64 v64; // [rsp+160h] [rbp-48h]
  char v65; // [rsp+1B8h] [rbp+10h] BYREF
  __int16 v66; // [rsp+1C8h] [rbp+20h]

  v56 = *(_QWORD *)(a2 + 96);
  v62 = v56;
  v6 = (unsigned int *)(v56 + 32);
  v61 = v56 + 32;
  v45 = *(_DWORD *)(v56 + 32);
  v55 = v45;
  v7 = (_QWORD *)(v56 + 36);
  v50 = (_QWORD *)(v56 + 36);
  v8 = *(_QWORD *)(a1 + 96);
  v63 = v8;
  *(_QWORD *)v43 = 0LL;
  v38 = 0;
  v47 = 0LL;
  *(_QWORD *)v49 = 0LL;
  v36 = 0;
  v37 = 0;
  v9 = 0LL;
  v39 = 0LL;
  v35 = 0;
  v42 = 0;
  v46 = 0LL;
  memset(v57, 0, 0x58uLL);
  v10 = *(_WORD *)(v56 + 2) | 0x10;
  *(_WORD *)(v56 + 2) = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v45, *v7, v7[v45 - 1], v10, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035007LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035007LL);
  }
  v40 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v40 )
      break;
    v41 = v11 - 1;
    v12 = v7[v11 - 1];
    *(_QWORD *)v43 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20381;
      v24 = v7;
      goto LABEL_77;
    }
    v64 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8 + 492);
    v14 = v64;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
    v38 = 1;
    v15 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
    v16 = v14 == v15;
    if ( v14 >= v15 )
      goto LABEL_71;
    if ( LOWORD(v43[1]) )
    {
      v16 = v14 == v15;
LABEL_71:
      if ( v16 && LOWORD(v43[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v9 = v39;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20422;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_75;
    }
    NtfsQueryMftRecord(a1, v8, (int)v43);
    if ( (v48 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_75;
    }
    if ( (v48 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20459;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035120LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035120LL);
    }
    if ( v66 != HIWORD(v43[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20477;
LABEL_19:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_20;
    }
    v17 = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v49, 34, &v42);
    v18 = v17;
    v39 = v17;
    v36 = 1;
    v19 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL);
    if ( v17 == v19 || v17 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 168LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
      *(_DWORD *)(a2 + 16) |= 0x1000u;
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20516;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v19, 0);
      v38 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v18, 0LL, 4);
      v35 = 1;
      ExAcquirePushLockSharedEx(v8 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
      ExReleasePushLockEx(v8 + 648, 0LL);
      v36 = 0;
      v20 = 0;
      v51 = 0;
      v9 = v39;
      while ( v20 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v39 )
        {
          v37 = 1;
          goto LABEL_29;
        }
        v51 = ++v20;
      }
      v37 = 0;
LABEL_29:
      if ( a1 )
      {
        v21 = 0;
        v52 = 0;
        while ( v21 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v39 )
            *(_QWORD *)(a1 + 8LL * v21 + 40) = 0LL;
          v52 = ++v21;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v39 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v8, v49, 0LL, v34, 2, &v46, &v58);
      v22 = *(_DWORD *)(v39 + 4);
      if ( (v22 & 1) != 0
        || (v42 & 2) != 0
        || (*((_BYTE *)v58 + 22) & 1) == 0
        || *((_QWORD *)v58 + 4)
        || HIWORD(v49[1]) != *((_WORD *)v58 + 8) )
      {
        goto LABEL_63;
      }
      *(_DWORD *)(v39 + 4) = v22 | 0x400000;
      NtfsPinMftRecord(a1, v8, v43, 0, &v47, &v59, 0LL);
      if ( (*((_BYTE *)v59 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20636;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_20:
        v9 = v39;
LABEL_75:
        --*v6;
        goto LABEL_79;
      }
      if ( *((_WORD *)v59 + 8) != HIWORD(v43[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20658;
        goto LABEL_19;
      }
      v23 = *(_DWORD *)(v39 + 4);
      if ( (v23 & 0x20100) != 0 )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20684;
        v24 = v50;
LABEL_77:
        *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        goto LABEL_78;
      }
      if ( (v23 & 4) == 0 )
      {
        memset(v57, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(a1, v39, v49, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v57) )
        {
          v26 = v57[0];
          v57[6] = v57[0];
          NtfsMapAttributeValue(a1, v39, (PVOID *)&v57[7], &v53, (PVOID *)&v57[5], v57);
          v27 = v57[7];
          v57[4] = v57[7];
          v28 = v57[7] + v53;
          v57[8] = v28;
          if ( *(_BYTE *)(v26 + 8) )
          {
            v57[9] = v57[5];
            v57[5] = v57[2];
            v57[2] = 0LL;
          }
          else if ( v57[2] )
          {
            CcUnpinData((PVOID)v57[2]);
            v57[2] = 0LL;
            v28 = v57[8];
            v27 = v57[7];
          }
          v60 = v27;
          do
          {
            if ( *(_QWORD *)v43 == *(_QWORD *)(v27 + 16) )
            {
              *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x40040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035444LL);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035444LL);
            }
            LOWORD(v25) = *(_WORD *)(v27 + 4);
            if ( !(_WORD)v25 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035449LL);
              NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035449LL);
            }
            v25 = (unsigned __int16)v25;
            v27 += (unsigned __int16)v25;
            v60 = v27;
          }
          while ( v27 < v28 );
        }
        NtfsCleanupAttributeContext(v25, v57);
LABEL_63:
        if ( v46 )
        {
          CcUnpinData(v46);
          v46 = 0LL;
        }
        if ( v47 )
        {
          CcUnpinData(v47);
          v47 = 0LL;
        }
        NtfsRepairDeleteChildFRS(a1, v43, a3);
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_75;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 3);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20703;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    }
    v24 = v50;
LABEL_78:
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v24, v41, &v40);
    v9 = v39;
LABEL_79:
    if ( v9 )
    {
      if ( v36 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 648LL, 0LL);
        v36 = 0;
        v9 = v39;
      }
      if ( v35 )
      {
        if ( v37 )
        {
          v29 = 0;
          v54 = 0;
          while ( v29 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v29 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v54 = ++v29;
          }
          v30 = 0;
          v44 = 0;
          while ( v30 < 2 )
          {
            v31 = *(_QWORD *)(a1 + 8LL * v30 + 40);
            if ( !v31 || v31 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * v30 + 40) = v9;
              break;
            }
            v44 = ++v30;
          }
          v37 = 0;
        }
        v32 = *(_DWORD *)(v9 + 8);
        if ( (!v32 || v32 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v35 = 0;
        }
      }
      if ( v35 && (v42 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
      {
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v65);
        v33 = v35;
        if ( v65 )
          v33 = 0;
        v35 = v33;
      }
      if ( v35 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        v35 = 0;
      }
    }
    if ( v46 )
    {
      CcUnpinData(v46);
      v46 = 0LL;
    }
    if ( v47 )
    {
      CcUnpinData(v47);
      v47 = 0LL;
    }
    if ( v38 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
      v38 = 0;
    }
    v7 = v50;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v56, v7, v45);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v6 = v45;
  }
}
