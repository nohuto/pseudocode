/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C021DB30
 * Callers:
 *     NtfsRepairItem @ 0x1C0220D14 (NtfsRepairItem.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C001AB50 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsQueryMftRecord @ 0x1C001B1D0 (NtfsQueryMftRecord.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001BCF0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C001EB60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMftRecord @ 0x1C00E9FE4 (NtfsPinMftRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C021F658 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C021F7A8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C021FB34 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C0221BD4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0222FFC (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0223694 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C0227CB8 (NtfsVerifySecurityIdExists.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  _QWORD *v7; // r12
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // r11
  unsigned __int16 v11; // cx
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // rcx
  signed __int64 v15; // r15
  signed __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // eax
  int v23; // edx
  int *v24; // r15
  char v25; // al
  __int64 v26; // r9
  __int64 v27; // r12
  __int64 v28; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v31; // rcx
  int v32; // eax
  char v33; // al
  PVOID v34; // rcx
  int v35; // [rsp+70h] [rbp-160h]
  char v36; // [rsp+98h] [rbp-138h]
  char v37; // [rsp+99h] [rbp-137h]
  char v38; // [rsp+9Ah] [rbp-136h]
  char v39; // [rsp+9Bh] [rbp-135h]
  char v40; // [rsp+9Ch] [rbp-134h]
  char v41; // [rsp+9Dh] [rbp-133h]
  char v42; // [rsp+9Eh] [rbp-132h]
  __int64 v43; // [rsp+A0h] [rbp-130h]
  unsigned int v44; // [rsp+A8h] [rbp-128h] BYREF
  unsigned int v45; // [rsp+ACh] [rbp-124h]
  unsigned int v46; // [rsp+B0h] [rbp-120h]
  int v47; // [rsp+B4h] [rbp-11Ch] BYREF
  int v48[2]; // [rsp+B8h] [rbp-118h] BYREF
  unsigned int v49; // [rsp+C4h] [rbp-10Ch]
  unsigned int v50; // [rsp+C8h] [rbp-108h]
  char v51; // [rsp+CCh] [rbp-104h]
  _QWORD *v52; // [rsp+D0h] [rbp-100h]
  PVOID Bcb; // [rsp+D8h] [rbp-F8h] BYREF
  unsigned int v54; // [rsp+E4h] [rbp-ECh]
  unsigned int v55; // [rsp+E8h] [rbp-E8h]
  unsigned int v56; // [rsp+ECh] [rbp-E4h]
  unsigned int v57; // [rsp+F0h] [rbp-E0h]
  PVOID v58; // [rsp+F8h] [rbp-D8h] BYREF
  __int64 v59; // [rsp+100h] [rbp-D0h]
  unsigned int *v60; // [rsp+108h] [rbp-C8h]
  __int64 v61; // [rsp+110h] [rbp-C0h]
  __int64 v62; // [rsp+118h] [rbp-B8h]
  unsigned __int64 v63; // [rsp+120h] [rbp-B0h]
  __int64 v64; // [rsp+128h] [rbp-A8h]
  __int64 v65; // [rsp+130h] [rbp-A0h]
  _QWORD v66[19]; // [rsp+138h] [rbp-98h] BYREF
  char v67; // [rsp+1E0h] [rbp+10h] BYREF
  __int16 v68; // [rsp+1F0h] [rbp+20h]

  v59 = *(_QWORD *)(a2 + 96);
  v62 = v59;
  v45 = *(_DWORD *)(v59 + 32);
  v6 = (unsigned int *)(v59 + 36);
  v60 = (unsigned int *)(v59 + 36);
  v50 = *(_DWORD *)(v59 + 36);
  v57 = v50;
  v7 = (_QWORD *)(v59 + 40);
  v52 = (_QWORD *)(v59 + 40);
  v8 = *(_QWORD *)(a1 + 96);
  v61 = v8;
  Bcb = 0LL;
  *(_QWORD *)v48 = 0LL;
  v38 = 0;
  v9 = 0LL;
  v43 = 0LL;
  memset(v66, 0, 0x58uLL);
  LOBYTE(v10) = 0;
  v39 = 0;
  v36 = 0;
  v37 = 0;
  v41 = 0;
  v40 = 0;
  v42 = 1;
  v11 = *(_WORD *)(v59 + 2) | 0x10;
  *(_WORD *)(v59 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x", v45, v50, *v7, v7[v50 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v10) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033698LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033698LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033707LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033707LL);
  }
  v44 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v44 )
      break;
    v46 = v12 - 1;
    v13 = v7[v12 - 1];
    *(_QWORD *)v48 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19082;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v46, &v44);
    }
    else
    {
      v63 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v8 + 492);
      v15 = v63;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
      v39 = 1;
      v16 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v17 = v15 == v16;
      if ( v15 >= v16 )
        goto LABEL_75;
      if ( LOWORD(v48[1]) )
      {
        v17 = v15 == v16;
LABEL_75:
        if ( v17 && LOWORD(v48[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v9 = v43;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19124;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_79:
        v10 = 0LL;
LABEL_80:
        --*(_DWORD *)(v59 + 36);
        goto LABEL_83;
      }
      NtfsQueryMftRecord(a1, v8, (int)v48);
      if ( (v51 & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19153;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      if ( (v51 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C008E7F0);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19171;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
        goto LABEL_18;
      }
      if ( v68 != HIWORD(v48[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19187;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_18;
      }
      v18 = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v48, 34, &v47);
      v19 = v18;
      v43 = v18;
      v37 = 1;
      v20 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL);
      if ( v18 == v20 || v18 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19226;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v20, 0);
        v39 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v19, 0LL, 4);
        v36 = 1;
        ExAcquirePushLockSharedEx(v8 + 648, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
        ExReleasePushLockEx(v8 + 648, 0LL);
        v37 = 0;
        v21 = 0;
        v54 = 0;
        v9 = v43;
        while ( v21 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v43 )
          {
            v38 = 1;
            goto LABEL_32;
          }
          v54 = ++v21;
        }
        v38 = 0;
LABEL_32:
        if ( a1 )
        {
          v22 = 0;
          v55 = 0;
          while ( v22 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v43 )
              *(_QWORD *)(a1 + 8LL * v22 + 40) = 0LL;
            v55 = ++v22;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v43 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, v48, 0, &Bcb, &v58, 0LL);
        v23 = *(_DWORD *)(v43 + 4);
        if ( (v23 & 1) != 0 || (v47 & 2) != 0 || (*((_BYTE *)v58 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19304;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v9 = v43;
          goto LABEL_79;
        }
        if ( *((_WORD *)v58 + 8) != HIWORD(v48[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19320;
          goto LABEL_23;
        }
        if ( (v23 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19333;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v23 & 4) == 0 || (v47 & 1) == 0 )
          {
            memset(v66, 0, 0x58uLL);
            v41 = 1;
            v24 = (int *)(v43 + 8);
            v25 = NtfsLookupInFileRecord(
                    a1,
                    v43,
                    (_DWORD *)(v43 + 8),
                    16,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v66);
            v10 = 0LL;
            if ( !v25 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034039, v26, (int *)(v43 + 8), v43, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4BB7LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3034039LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v24, v43, 3034039LL);
            }
            v27 = v66[0];
            v64 = v66[0];
            v58 = (PVOID)v66[1];
            if ( *(_BYTE *)(v66[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034060, v26, v24, v43, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v27, (_LIST_ENTRY *)0x144002E4BCCLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3034060LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v24, v43, 3034060LL);
            }
            if ( *(_DWORD *)(v66[0] + 16LL) >= 0x48u )
            {
              v65 = v66[0] + *(unsigned __int16 *)(v66[0] + 20LL);
              if ( *(_DWORD *)(v65 + 52) == v45 && v45 )
              {
                if ( v42 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), *(_QWORD *)(v8 + 104), 0);
                  v40 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v45) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3034104LL);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034104LL);
                  }
                  if ( v45 < *(_DWORD *)(v8 + 4432) )
                  {
                    v42 = 0;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
                    v40 = 0;
                  }
                }
                if ( v66[6] )
                  v28 = *(unsigned int *)(v66[4] + 16LL);
                else
                  v28 = (unsigned int)*v24;
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v43 + 96) + 48LL),
                  (LARGE_INTEGER)(v28 << *(_BYTE *)(*(_QWORD *)(v43 + 96) + 492LL)),
                  *(_DWORD *)(*(_QWORD *)(v43 + 96) + 360LL),
                  (PVOID *)&v66[2]);
                NtfsRepairStandardInformationSecurityId(a1, v43, (_DWORD)v58, v27, (__int64)v66, v35, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v10 = 0LL;
                if ( v40 )
                {
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
                  v10 = 0LL;
                  v40 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v52;
            goto LABEL_80;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C008E7F0 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19347;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v46, &v44);
      v10 = 0LL;
    }
    v9 = v43;
LABEL_83:
    if ( v9 )
    {
      if ( v37 != (_BYTE)v10 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 648LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 648LL, 0LL);
        v10 = 0LL;
        v37 = 0;
        v9 = v43;
      }
      if ( v36 != (_BYTE)v10 )
      {
        if ( v38 != (_BYTE)v10 )
        {
          for ( i = v10; ; ++i )
          {
            v56 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v10 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v10) = 0;
              break;
            }
          }
          for ( j = v10; ; ++j )
          {
            v49 = j;
            if ( j >= 2 )
              break;
            v31 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v31 || v31 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v9;
              break;
            }
          }
          v38 = v10;
        }
        if ( v36 != (_BYTE)v10 )
        {
          v32 = *(_DWORD *)(v9 + 8);
          if ( (!v32 || v32 == 6) && *(_WORD *)(v9 + 12) == (_WORD)v10 )
          {
            NtfsReleaseFcbWithPaging(a1, v9);
            LODWORD(v10) = 0;
            v36 = 0;
          }
        }
      }
      if ( v36 && (v47 & 1) == 0 && *(_DWORD *)(v9 + 24) == (_DWORD)v10 )
      {
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v67);
        v33 = v36;
        LOBYTE(v10) = 0;
        if ( v67 )
          v33 = 0;
        v36 = v33;
      }
      if ( v36 != (_BYTE)v10 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        LOBYTE(v10) = 0;
        v36 = 0;
      }
    }
    v34 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v10) = 0;
      Bcb = 0LL;
    }
    if ( v41 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext((__int64)v34, v66);
      LOBYTE(v10) = 0;
      v41 = 0;
    }
    if ( v39 != (_BYTE)v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
      LOBYTE(v10) = 0;
      v39 = 0;
    }
    v6 = v60;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v59, v7, v50);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v10) = 0;
  }
  else
  {
    *v6 = v50;
  }
  if ( v40 != (_BYTE)v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
}
