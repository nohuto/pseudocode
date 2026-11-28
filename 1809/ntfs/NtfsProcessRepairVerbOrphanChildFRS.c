/*
 * XREFs of NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448
 * Callers:
 *     NtfsRepairItem @ 0x1C0214A34 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C00114FC (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0015E70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0017280 (NtfsAcquireFcbWithPaging.c)
 *     NtfsQueryMftRecord @ 0x1C0025E0C (NtfsQueryMftRecord.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRepairDeleteChildFRS @ 0x1C004D5E0 (NtfsRepairDeleteChildFRS.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C1F60 (NtfsReadMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsPinMftRecord @ 0x1C01175E8 (NtfsPinMftRecord.c)
 *     NtfsReduceFRNArray @ 0x1C02133D4 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0213524 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C02138AC (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C02157D8 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0216E00 (NtfsRepairRedirect.c)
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
  __int64 v27; // rbx
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // r12
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int16 v32; // ax
  unsigned __int64 v33; // r12
  unsigned __int64 i; // rbx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  unsigned __int16 v37; // ax
  unsigned __int64 v38; // rdx
  unsigned int v39; // ecx
  unsigned int v40; // eax
  __int64 v41; // rcx
  int v42; // eax
  char v43; // al
  __int64 result; // rax
  int v45; // [rsp+68h] [rbp-1A8h]
  char v46; // [rsp+98h] [rbp-178h]
  char v47; // [rsp+99h] [rbp-177h]
  char v48; // [rsp+9Ah] [rbp-176h]
  char v49; // [rsp+9Ch] [rbp-174h]
  __int64 v50; // [rsp+A0h] [rbp-170h]
  unsigned int v51; // [rsp+A8h] [rbp-168h] BYREF
  unsigned int v52; // [rsp+ACh] [rbp-164h]
  int v53; // [rsp+B0h] [rbp-160h] BYREF
  int v54[2]; // [rsp+B8h] [rbp-158h] BYREF
  unsigned int v55; // [rsp+C4h] [rbp-14Ch]
  PVOID v56; // [rsp+C8h] [rbp-148h] BYREF
  PVOID v57; // [rsp+D0h] [rbp-140h] BYREF
  _QWORD *v58; // [rsp+D8h] [rbp-138h]
  char v59; // [rsp+E0h] [rbp-130h]
  unsigned int v60; // [rsp+E4h] [rbp-12Ch]
  int v61[2]; // [rsp+E8h] [rbp-128h] BYREF
  unsigned int v62; // [rsp+F0h] [rbp-120h]
  unsigned int v63; // [rsp+F4h] [rbp-11Ch]
  unsigned int v64; // [rsp+F8h] [rbp-118h] BYREF
  unsigned int v65; // [rsp+FCh] [rbp-114h]
  unsigned int v66; // [rsp+100h] [rbp-110h]
  unsigned int *v67; // [rsp+108h] [rbp-108h]
  __int64 v68[12]; // [rsp+118h] [rbp-F8h] BYREF
  PVOID v69; // [rsp+178h] [rbp-98h] BYREF
  PVOID v70[3]; // [rsp+180h] [rbp-90h] BYREF
  __int64 v71; // [rsp+198h] [rbp-78h]
  __int64 v72; // [rsp+1A0h] [rbp-70h]
  __int64 v73; // [rsp+1A8h] [rbp-68h]
  __int64 v74; // [rsp+1B0h] [rbp-60h]
  __int64 v75; // [rsp+1B8h] [rbp-58h]
  unsigned __int64 v76; // [rsp+1C0h] [rbp-50h]
  __int64 v77; // [rsp+1C8h] [rbp-48h]
  __int64 v78; // [rsp+1D0h] [rbp-40h]
  char v79; // [rsp+220h] [rbp+10h] BYREF
  __int16 v80; // [rsp+230h] [rbp+20h]

  v75 = *(_QWORD *)(a2 + 96);
  v73 = v75;
  v6 = (unsigned int *)(v75 + 32);
  v67 = (unsigned int *)(v75 + 32);
  v7 = *(_DWORD *)(v75 + 32);
  v60 = v7;
  v66 = v7;
  v8 = (_QWORD *)(v75 + 36);
  v58 = (_QWORD *)(v75 + 36);
  v9 = *(_QWORD *)(a1 + 64);
  v72 = v9;
  v74 = v9;
  v49 = 0;
  v57 = 0LL;
  v47 = 0;
  v48 = 0;
  v10 = 0LL;
  v50 = 0LL;
  v46 = 0;
  v53 = 0;
  v56 = 0LL;
  v11 = *(_WORD *)(v75 + 2) | 0x10;
  *(_WORD *)(v75 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25018LL, L"%x%I64x%I64x%x%x", v7, *v8, v8[v7 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    v8 = v58;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035285LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035285LL);
  }
  v51 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v51 )
      break;
    v52 = v12 - 1;
    v13 = v8[v12 - 1];
    *(_QWORD *)v54 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v9 + 168)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20659;
      v25 = v8;
      goto LABEL_101;
    }
    v76 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v9 + 484);
    v15 = v76;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), 0LL, 0);
    v49 = 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL);
    v17 = v15 == v16;
    if ( v15 >= v16 )
      goto LABEL_95;
    if ( LOWORD(v54[1]) )
    {
      v17 = v15 == v16;
LABEL_95:
      if ( v17 && LOWORD(v54[1]) )
      {
        _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
        v10 = v50;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20700;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
      goto LABEL_99;
    }
    NtfsQueryMftRecord(a1, v9, (int)v54);
    if ( (v59 & 1) == 0 )
    {
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_99;
    }
    if ( (v59 & 2) != 0 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 1);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20737;
      *(_QWORD *)(a3 + 96) |= 0x200000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x80040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035398LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035398LL);
    }
    if ( v80 != HIWORD(v54[1]) )
    {
      _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20755;
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      v10 = v50;
      goto LABEL_99;
    }
    v18 = NtfsCreateFcb(a1, v9, 0LL, *(__int64 *)v61, 34, &v53);
    v19 = v18;
    v50 = v18;
    v47 = 1;
    v20 = *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL);
    if ( v18 != v20 && v18 != *(_QWORD *)(*(_QWORD *)(v9 + 56) + 168LL) )
    {
      NtfsReleaseFcbEx(a1, v20, 0);
      v49 = 0;
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v19, 0LL, 4);
      v46 = 1;
      ExAcquirePushLockSharedEx(v9 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
      ExReleasePushLockEx(v9 + 640, 0LL);
      v47 = 0;
      v21 = 0;
      v62 = 0;
      v10 = v50;
      while ( v21 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v50 )
        {
          v48 = 1;
          goto LABEL_24;
        }
        v62 = ++v21;
      }
      v48 = 0;
LABEL_24:
      if ( a1 )
      {
        v22 = 0;
        v63 = 0;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v50 )
            *(_QWORD *)(a1 + 8LL * v22 + 40) = 0LL;
          v63 = ++v22;
        }
      }
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      *(_DWORD *)(v50 + 4) |= 0x400000u;
      NtfsReadMftRecord(a1, v9, v61, 0LL, v45, 2, &v56, &v69);
      if ( (v53 & 2) != 0 )
        goto LABEL_87;
      v23 = *(_DWORD *)(v50 + 4);
      if ( (v23 & 1) != 0
        || (*((_BYTE *)v69 + 22) & 1) == 0
        || *((_QWORD *)v69 + 4)
        || HIWORD(v61[1]) != *((_WORD *)v69 + 8) )
      {
        goto LABEL_87;
      }
      *(_DWORD *)(v50 + 4) = v23 | 0x400000;
      NtfsPinMftRecord(a1, v9, v54, 0, &v57, v70, 0LL);
      if ( (*((_BYTE *)v70[0] + 22) & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20914;
        *(_QWORD *)(a3 + 96) |= 0x4000uLL;
        *(_QWORD *)(a2 + 112) |= 1uLL;
        goto LABEL_37;
      }
      if ( *((_WORD *)v70[0] + 8) != HIWORD(v54[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20936;
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
LABEL_37:
        v10 = v50;
LABEL_99:
        --*v6;
        goto LABEL_104;
      }
      v24 = *(_DWORD *)(v50 + 4);
      if ( (v24 & 0x20100) == 0 )
      {
        if ( (v24 & 4) == 0 )
        {
          memset(v68, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v50, v61, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v68) )
          {
            v27 = v68[0];
            v68[6] = v68[0];
            NtfsMapAttributeValue(a1, v50, &v68[7], &v64, &v68[5], (int **)v68);
            v68[4] = v68[7];
            v68[8] = v68[7] + v64;
            if ( *(_BYTE *)(v27 + 8) )
            {
              v68[9] = v68[5];
              v68[5] = v68[2];
              goto LABEL_48;
            }
            if ( v68[2] )
            {
              CcUnpinData((PVOID)v68[2]);
LABEL_48:
              v68[2] = 0LL;
            }
            if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
            {
              v28 = v68[7];
              v29 = v68[8];
              if ( v68[7] >= (unsigned __int64)v68[8] )
                goto LABEL_146;
              v77 = v68[8];
              while ( 1 )
              {
                v70[1] = (PVOID)v28;
                if ( v28 >= v29 )
                  break;
                if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
                {
                  if ( (unsigned int)(v29 - v28) < 0x1A )
                    goto LABEL_146;
                  v30 = *(unsigned __int16 *)(v28 + 4);
                  if ( v30 != ((v30 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                    || (unsigned __int16)v30 < 0x1Au
                    || *(_BYTE *)(v28 + 7) != 26 )
                  {
                    goto LABEL_146;
                  }
                  v31 = (2LL * *(unsigned __int8 *)(v28 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL;
                }
                else
                {
                  v32 = *(_WORD *)(v28 + 4);
                  if ( v32 < 0x1Au || *(_BYTE *)(v28 + 7) != 26 )
                    goto LABEL_146;
                  v30 = v32;
                  v31 = 2LL * *(unsigned __int8 *)(v28 + 6) + 26;
                }
                if ( v31 > v30 )
                  goto LABEL_146;
                v28 += v30;
              }
              if ( v28 != v29 )
              {
LABEL_146:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035712LL);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035712LL);
              }
            }
            else if ( EvaluateCurrentState((_DWORD **)&g_Feature_1506255162_62140360_FeatureDescriptorDetails) )
            {
              v33 = v68[8];
              v78 = v68[8];
              for ( i = v68[7]; ; i += v35 )
              {
                v70[2] = (PVOID)i;
                if ( i >= v33 )
                  break;
                if ( EvaluateCurrentState((_DWORD **)&g_Feature_1116617018_64159182_FeatureDescriptorDetails) )
                {
                  if ( (unsigned int)(v33 - i) < 0x1A )
                    goto LABEL_149;
                  v35 = *(unsigned __int16 *)(i + 4);
                  if ( v35 != ((v35 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
                    || (unsigned __int16)v35 < 0x1Au
                    || *(_BYTE *)(i + 7) != 26 )
                  {
                    goto LABEL_149;
                  }
                  v36 = (2LL * *(unsigned __int8 *)(i + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL;
                }
                else
                {
                  v37 = *(_WORD *)(i + 4);
                  if ( v37 < 0x1Au || *(_BYTE *)(i + 7) != 26 )
                    goto LABEL_149;
                  v35 = v37;
                  v36 = 2LL * *(unsigned __int8 *)(i + 6) + 26;
                }
                if ( v36 > v35 )
                  goto LABEL_149;
              }
              if ( i != v33 )
              {
LABEL_149:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035719LL);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035719LL);
              }
            }
            v38 = v68[7];
            v71 = v68[7];
            do
            {
              if ( *(_QWORD *)v54 == *(_QWORD *)(v38 + 16) )
              {
                *(_QWORD *)(a3 + 96) |= 0x400000000000uLL;
                *(_QWORD *)(a2 + 112) |= 0x40040uLL;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3035743LL);
                NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3035743LL);
              }
              LOWORD(v26) = *(_WORD *)(v38 + 4);
              if ( !(_WORD)v26 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3035748LL);
                NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3035748LL);
              }
              v26 = (unsigned __int16)v26;
              v38 += (unsigned __int16)v26;
              v71 = v38;
            }
            while ( v38 < v68[8] );
            v9 = v72;
            v6 = v67;
          }
          NtfsCleanupAttributeContext(v26, v68);
LABEL_87:
          if ( v56 )
          {
            CcUnpinData(v56);
            v56 = 0LL;
          }
          if ( v57 )
          {
            CcUnpinData(v57);
            v57 = 0LL;
          }
          NtfsRepairDeleteChildFRS(a1, v54, a3);
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
          NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
          goto LABEL_99;
        }
        _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 3);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20981;
        *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        v25 = v58;
        goto LABEL_102;
      }
      _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20962;
      v25 = v58;
LABEL_101:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
LABEL_102:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v25, v52, &v51);
      goto LABEL_103;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_1C008F910 + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 20794;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairDeferRedirectFRNArray(v58, v52, &v51);
LABEL_103:
    v10 = v50;
LABEL_104:
    if ( v10 )
    {
      if ( v47 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v10 + 96) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v10 + 96) + 640LL, 0LL);
        v47 = 0;
        v10 = v50;
      }
      if ( v46 )
      {
        if ( v48 )
        {
          v39 = 0;
          v65 = 0;
          while ( v39 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v39 + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
            v65 = ++v39;
          }
          v40 = 0;
          v55 = 0;
          while ( v40 < 2 )
          {
            v41 = *(_QWORD *)(a1 + 8LL * v40 + 40);
            if ( !v41 || v41 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * v40 + 40) = v10;
              break;
            }
            v55 = ++v40;
          }
          v48 = 0;
        }
        v42 = *(_DWORD *)(v10 + 8);
        if ( (!v42 || v42 == 6) && !*(_WORD *)(v10 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v10);
          v46 = 0;
        }
      }
      if ( v46 && (v53 & 1) == 0 && !*(_DWORD *)(v10 + 24) )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v79);
        v43 = v46;
        if ( v79 )
          v43 = 0;
        v46 = v43;
      }
      if ( v46 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        v46 = 0;
      }
    }
    if ( v56 )
    {
      CcUnpinData(v56);
      v56 = 0LL;
    }
    if ( v57 )
    {
      CcUnpinData(v57);
      v57 = 0LL;
    }
    if ( v49 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL), 0);
      v49 = 0;
    }
    v8 = v58;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v75, v8, v60);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v60;
    *v6 = v60;
  }
  return result;
}
