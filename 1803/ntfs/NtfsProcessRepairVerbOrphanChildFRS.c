/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01ED3C0
 * Callers:
 *     NtfsRepairItem @ 0x1C01EF5D0 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0002DD8 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001B460 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BD90 (NtfsReleaseFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C001EF00 (NtfsQueryMftRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C0049784 (NtfsRepairDeleteChildFRS.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00D7400 (NtfsReadMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsReduceFRNArray @ 0x1C01EE09C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EE1E8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01EE558 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 */

__int64 __fastcall NtfsProcessRepairVerbOrphanChildFRS(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r12
  unsigned int v7; // r8d
  _QWORD *v8; // r10
  __int64 v9; // r13
  __int64 v10; // r15
  unsigned __int16 v11; // cx
  unsigned int v12; // r9d
  __int64 v13; // rdx
  __int64 v14; // rax
  signed __int64 v15; // rbx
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
  int *v27; // rbx
  int *v28; // rdx
  int *v29; // r8
  unsigned int v30; // ecx
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  char v34; // al
  __int64 result; // rax
  int v36; // [rsp+20h] [rbp-188h]
  char v37; // [rsp+50h] [rbp-158h]
  char v38; // [rsp+51h] [rbp-157h]
  char v39; // [rsp+52h] [rbp-156h]
  char v40; // [rsp+54h] [rbp-154h]
  __int64 v41; // [rsp+58h] [rbp-150h]
  unsigned int v42; // [rsp+60h] [rbp-148h] BYREF
  unsigned int v43; // [rsp+64h] [rbp-144h]
  int v44; // [rsp+68h] [rbp-140h] BYREF
  int v45[2]; // [rsp+70h] [rbp-138h] BYREF
  unsigned int v46; // [rsp+7Ch] [rbp-12Ch]
  PVOID v47; // [rsp+80h] [rbp-128h] BYREF
  PVOID v48; // [rsp+88h] [rbp-120h] BYREF
  _QWORD *v49; // [rsp+90h] [rbp-118h]
  char v50; // [rsp+98h] [rbp-110h]
  unsigned int v51; // [rsp+9Ch] [rbp-10Ch]
  int v52[2]; // [rsp+A0h] [rbp-108h] BYREF
  unsigned int v53; // [rsp+A8h] [rbp-100h]
  unsigned int v54; // [rsp+ACh] [rbp-FCh]
  unsigned int v55; // [rsp+B0h] [rbp-F8h] BYREF
  unsigned int v56; // [rsp+B4h] [rbp-F4h]
  unsigned int v57; // [rsp+B8h] [rbp-F0h]
  PVOID v58; // [rsp+C0h] [rbp-E8h] BYREF
  PVOID v59; // [rsp+C8h] [rbp-E0h] BYREF
  int *v60; // [rsp+D0h] [rbp-D8h]
  __int64 v61; // [rsp+D8h] [rbp-D0h]
  __int64 v62; // [rsp+E0h] [rbp-C8h]
  __int64 v63; // [rsp+E8h] [rbp-C0h]
  __int64 v64; // [rsp+F0h] [rbp-B8h]
  int *v65[12]; // [rsp+100h] [rbp-A8h] BYREF
  unsigned __int64 v66; // [rsp+160h] [rbp-48h]
  char v67; // [rsp+1B8h] [rbp+10h] BYREF
  __int16 v68; // [rsp+1C8h] [rbp+20h]

  v64 = *(_QWORD *)(a2 + 96);
  v62 = v64;
  v6 = (unsigned int *)(v64 + 32);
  v61 = v64 + 32;
  v7 = *(_DWORD *)(v64 + 32);
  v51 = v7;
  v57 = v7;
  v8 = (_QWORD *)(v64 + 36);
  v49 = (_QWORD *)(v64 + 36);
  v9 = *(_QWORD *)(a1 + 64);
  v63 = v9;
  v40 = 0;
  v48 = 0LL;
  v38 = 0;
  v39 = 0;
  v10 = 0LL;
  v41 = 0LL;
  v37 = 0;
  v44 = 0;
  v47 = 0LL;
  v11 = *(_WORD *)(v64 + 2) | 0x10;
  *(_WORD *)(v64 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v7, *v8, v8[v7 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v8 = v49;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3034952LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034952LL);
  }
  v42 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v42 )
      break;
    v43 = v12 - 1;
    v13 = v8[v12 - 1];
    *(_QWORD *)v45 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v9 + 168)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20326;
      v25 = v8;
      goto LABEL_75;
    }
    v66 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v9 + 484);
    v15 = v66;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), 0LL, 0);
    v40 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
    v17 = v15 == v16;
    if ( v15 >= v16 )
      goto LABEL_69;
    if ( LOWORD(v45[1]) )
    {
      v17 = v15 == v16;
LABEL_69:
      if ( v17 && LOWORD(v45[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v10 = v41;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20367;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_73;
    }
    NtfsQueryMftRecord(a1, v9, (int)v45);
    if ( (v50 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_73;
    }
    if ( (v50 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20404;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035065LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035065LL);
    }
    if ( v68 != HIWORD(v45[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20422;
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      v10 = v41;
      goto LABEL_73;
    }
    v18 = NtfsCreateFcb(a1, v9, 0LL, *(__int64 *)v52, 34, &v44);
    v19 = v18;
    v41 = v18;
    v38 = 1;
    v20 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL);
    if ( v18 != v20 && v18 != *(_QWORD *)(*(_QWORD *)(v9 + 56) + 168LL) )
    {
      NtfsReleaseFcbEx(a1, v20, 0);
      v40 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v19, 0LL, 4);
      v37 = 1;
      ExAcquirePushLockSharedEx(v9 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
      ExReleasePushLockEx(v9 + 640, 0LL);
      v38 = 0;
      v21 = 0;
      v53 = 0;
      v10 = v41;
      while ( v21 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v41 )
        {
          v39 = 1;
          goto LABEL_27;
        }
        v53 = ++v21;
      }
      v39 = 0;
LABEL_27:
      if ( a1 )
      {
        v22 = 0;
        v54 = 0;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v41 )
            *(_QWORD *)(a1 + 8LL * v22 + 40) = 0LL;
          v54 = ++v22;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v41 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v9, v52, 0LL, v36, 2, &v47, &v58);
      v23 = *(_DWORD *)(v41 + 4);
      if ( (v23 & 1) != 0
        || (v44 & 2) != 0
        || (*((_BYTE *)v58 + 22) & 1) == 0
        || *((_QWORD *)v58 + 4)
        || HIWORD(v52[1]) != *((_WORD *)v58 + 8) )
      {
        goto LABEL_61;
      }
      *(_DWORD *)(v41 + 4) = v23 | 0x400000;
      NtfsPinMftRecord(a1, v9, v45, 0, &v48, &v59, 0LL);
      if ( (*((_BYTE *)v59 + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20581;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
        goto LABEL_39;
      }
      if ( *((_WORD *)v59 + 8) != HIWORD(v45[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20603;
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
LABEL_39:
        v10 = v41;
LABEL_73:
        --*v6;
        goto LABEL_78;
      }
      v24 = *(_DWORD *)(v41 + 4);
      if ( (v24 & 0x20100) == 0 )
      {
        if ( (v24 & 4) == 0 )
        {
          memset(v65, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v41, v52, 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v65) )
          {
            v27 = v65[0];
            v65[6] = v65[0];
            NtfsMapAttributeValue(a1, v41, &v65[7], &v55, &v65[5], v65);
            v28 = v65[7];
            v65[4] = v65[7];
            v29 = (int *)((char *)v65[7] + v55);
            v65[8] = v29;
            if ( *((_BYTE *)v27 + 8) )
            {
              v65[9] = v65[5];
              v65[5] = v65[2];
              v65[2] = 0LL;
            }
            else if ( v65[2] )
            {
              CcUnpinData(v65[2]);
              v65[2] = 0LL;
              v29 = v65[8];
              v28 = v65[7];
            }
            v60 = v28;
            do
            {
              if ( *(_QWORD *)v45 == *((_QWORD *)v28 + 2) )
              {
                *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035389LL);
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035389LL);
              }
              LOWORD(v26) = *((_WORD *)v28 + 2);
              if ( !(_WORD)v26 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035394LL);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035394LL);
              }
              v26 = (unsigned __int16)v26;
              v28 = (int *)((char *)v28 + (unsigned __int16)v26);
              v60 = v28;
            }
            while ( v28 < v29 );
          }
          NtfsCleanupAttributeContext(v26, v65);
LABEL_61:
          if ( v47 )
          {
            CcUnpinData(v47);
            v47 = 0LL;
          }
          if ( v48 )
          {
            CcUnpinData(v48);
            v48 = 0LL;
          }
          NtfsRepairDeleteChildFRS(a1, v45, a3);
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
          NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
          goto LABEL_73;
        }
        _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20648;
        *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        v25 = v49;
        goto LABEL_76;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20629;
      v25 = v49;
LABEL_75:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_76:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v25, v43, &v42);
      goto LABEL_77;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20461;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v49, v43, &v42);
LABEL_77:
    v10 = v41;
LABEL_78:
    if ( v10 )
    {
      if ( v38 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v10 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v10 + 88) + 640LL, 0LL);
        v38 = 0;
        v10 = v41;
      }
      if ( v37 )
      {
        if ( v39 )
        {
          v30 = 0;
          v56 = 0;
          while ( v30 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v30 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v56 = ++v30;
          }
          v31 = 0;
          v46 = 0;
          while ( v31 < 2 )
          {
            v32 = *(_QWORD *)(a1 + 8LL * v31 + 40);
            if ( !v32 || v32 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * v31 + 40) = v10;
              break;
            }
            v46 = ++v31;
          }
          v39 = 0;
        }
        v33 = *(_DWORD *)(v10 + 8);
        if ( (!v33 || v33 == 6) && !*(_WORD *)(v10 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v10);
          v37 = 0;
        }
      }
      if ( v37 && (v44 & 1) == 0 && !*(_DWORD *)(v10 + 24) )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v67);
        v34 = v37;
        if ( v67 )
          v34 = 0;
        v37 = v34;
      }
      if ( v37 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        v37 = 0;
      }
    }
    if ( v47 )
    {
      CcUnpinData(v47);
      v47 = 0LL;
    }
    if ( v48 )
    {
      CcUnpinData(v48);
      v48 = 0LL;
    }
    if ( v40 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), 0);
      v40 = 0;
    }
    v8 = v49;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v64, v8, v51);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v51;
    *v6 = v51;
  }
  return result;
}
