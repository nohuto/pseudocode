/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C01EC5E8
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
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsPinMftRecord @ 0x1C00DCB48 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C01EE09C (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01EE1E8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C01EE558 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C01F0310 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01F16E8 (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01F1D70 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C01F6220 (NtfsVerifySecurityIdExists.c)
 */

void __fastcall NtfsProcessRepairVerbInvalidSid(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // r11
  __int64 v10; // rbx
  unsigned int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // rax
  signed __int64 v14; // r15
  signed __int64 v15; // rcx
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  int v22; // edx
  int *v23; // r15
  char v24; // al
  __int64 v25; // r9
  __int64 v26; // r12
  __int64 v27; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v30; // rcx
  int v31; // eax
  char v32; // al
  PVOID v33; // rcx
  int v34; // [rsp+28h] [rbp-170h]
  char v35; // [rsp+50h] [rbp-148h]
  char v36; // [rsp+51h] [rbp-147h]
  char v37; // [rsp+52h] [rbp-146h]
  char v38; // [rsp+53h] [rbp-145h]
  char v39; // [rsp+54h] [rbp-144h]
  char v40; // [rsp+55h] [rbp-143h]
  char v41; // [rsp+56h] [rbp-142h]
  __int64 v42; // [rsp+58h] [rbp-140h]
  unsigned int v43; // [rsp+60h] [rbp-138h] BYREF
  unsigned int v44; // [rsp+64h] [rbp-134h]
  int v45; // [rsp+68h] [rbp-130h] BYREF
  unsigned int v46; // [rsp+70h] [rbp-128h]
  unsigned int v47; // [rsp+74h] [rbp-124h]
  int v48[2]; // [rsp+78h] [rbp-120h] BYREF
  char v49; // [rsp+80h] [rbp-118h]
  unsigned int v50; // [rsp+84h] [rbp-114h]
  __int64 v51; // [rsp+88h] [rbp-110h]
  PVOID Bcb; // [rsp+90h] [rbp-108h] BYREF
  unsigned int v53; // [rsp+9Ch] [rbp-FCh]
  unsigned int v54; // [rsp+A0h] [rbp-F8h]
  unsigned int v55; // [rsp+A4h] [rbp-F4h]
  unsigned int v56; // [rsp+A8h] [rbp-F0h]
  PVOID v57; // [rsp+B0h] [rbp-E8h] BYREF
  unsigned int *v58; // [rsp+B8h] [rbp-E0h]
  __int64 v59; // [rsp+C0h] [rbp-D8h]
  __int64 v60; // [rsp+C8h] [rbp-D0h]
  __int64 v61; // [rsp+D0h] [rbp-C8h]
  __int64 v62; // [rsp+D8h] [rbp-C0h]
  unsigned __int64 v63; // [rsp+E0h] [rbp-B8h]
  __int64 v64; // [rsp+E8h] [rbp-B0h]
  __int64 v65; // [rsp+F0h] [rbp-A8h]
  _QWORD v66[19]; // [rsp+100h] [rbp-98h] BYREF
  char v67; // [rsp+1A8h] [rbp+10h] BYREF
  __int16 v68; // [rsp+1B8h] [rbp+20h]

  v59 = *(_QWORD *)(a2 + 96);
  v62 = v59;
  v46 = *(_DWORD *)(v59 + 32);
  v6 = (unsigned int *)(v59 + 36);
  v58 = (unsigned int *)(v59 + 36);
  v50 = *(_DWORD *)(v59 + 36);
  v56 = v50;
  v7 = v59 + 40;
  v51 = v59 + 40;
  v8 = *(_QWORD *)(a1 + 64);
  v60 = v8;
  LOBYTE(v9) = 0;
  Bcb = 0LL;
  v37 = 0;
  v10 = 0LL;
  v42 = 0LL;
  v38 = 0;
  v35 = 0;
  v36 = 0;
  v40 = 0;
  v39 = 0;
  v41 = 1;
  *(_WORD *)(v59 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x");
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v9) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033643LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033643LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033652LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033652LL);
  }
  v43 = 0;
  while ( 1 )
  {
    v11 = *v6;
    if ( *v6 <= v43 )
      break;
    v44 = v11 - 1;
    v12 = *(_QWORD *)(v7 + 8LL * (v11 - 1));
    *(_QWORD *)v48 = v12;
    if ( (_DWORD)v12 == 6
      || (v13 = *(_QWORD *)(v8 + 168)) != 0 && (_DWORD)v12 == *(_DWORD *)(*(_QWORD *)(v13 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19027;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v44, &v43);
    }
    else
    {
      v63 = (unsigned __int64)(unsigned int)v12 << *(_BYTE *)(v8 + 484);
      v14 = v63;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
      v38 = 1;
      v15 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v16 = v14 == v15;
      if ( v14 >= v15 )
        goto LABEL_75;
      if ( LOWORD(v48[1]) )
      {
        v16 = v14 == v15;
LABEL_75:
        if ( v16 && LOWORD(v48[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v10 = v42;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19069;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_79:
        v9 = 0LL;
LABEL_80:
        --*(_DWORD *)(v59 + 36);
        goto LABEL_83;
      }
      NtfsQueryMftRecord(a1, v8, (int)v48);
      if ( (v49 & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19098;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      if ( (v49 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0086810);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19116;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
        goto LABEL_18;
      }
      if ( v68 != HIWORD(v48[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19132;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_18;
      }
      v17 = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v48, 34, &v45);
      v18 = v17;
      v61 = v17;
      v42 = v17;
      v36 = 1;
      v19 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL);
      if ( v17 == v19 || v17 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19171;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v19, 0);
        v38 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v18, 0LL, 4);
        v35 = 1;
        ExAcquirePushLockSharedEx(v8 + 640, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
        ExReleasePushLockEx(v8 + 640, 0LL);
        v36 = 0;
        v20 = 0;
        v53 = 0;
        v10 = v42;
        while ( v20 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v20 + 40) == v42 )
          {
            v37 = 1;
            goto LABEL_32;
          }
          v53 = ++v20;
        }
        v37 = 0;
LABEL_32:
        if ( a1 )
        {
          v21 = 0;
          v54 = 0;
          while ( v21 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v21 + 40) == v42 )
              *(_QWORD *)(a1 + 8LL * v21 + 40) = 0LL;
            v54 = ++v21;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v42 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, v48, 0, &Bcb, &v57, 0LL);
        v22 = *(_DWORD *)(v42 + 4);
        if ( (v22 & 1) != 0 || (v45 & 2) != 0 || (*((_BYTE *)v57 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19249;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v10 = v42;
          goto LABEL_79;
        }
        if ( *((_WORD *)v57 + 8) != HIWORD(v48[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19265;
          goto LABEL_23;
        }
        if ( (v22 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19278;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v22 & 4) == 0 || (v45 & 1) == 0 )
          {
            memset(v66, 0, 0x58uLL);
            v40 = 1;
            v23 = (int *)(v42 + 8);
            v24 = NtfsLookupInFileRecord(
                    a1,
                    v42,
                    (_DWORD *)(v42 + 8),
                    0x10u,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v66);
            v9 = 0LL;
            if ( !v24 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3033984, v25, (int *)(v42 + 8), v42, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4B80LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3033984LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v23, v42, 3033984LL);
            }
            v26 = v66[0];
            v64 = v66[0];
            v57 = (PVOID)v66[1];
            if ( *(_BYTE *)(v66[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034005, v25, v23, v42, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x144002E4B95LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3034005LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v23, v42, 3034005LL);
            }
            if ( *(_DWORD *)(v66[0] + 16LL) >= 0x48u )
            {
              v65 = v66[0] + *(unsigned __int16 *)(v66[0] + 20LL);
              if ( *(_DWORD *)(v65 + 52) == v46 && v46 )
              {
                if ( v41 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), *(_QWORD *)(v8 + 104), 0);
                  v39 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v46) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3034049LL);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034049LL);
                  }
                  if ( v46 < *(_DWORD *)(v8 + 4424) )
                  {
                    v41 = 0;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
                    v39 = 0;
                  }
                }
                if ( v66[6] )
                  v27 = *(unsigned int *)(v66[4] + 16LL);
                else
                  v27 = (unsigned int)*v23;
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v42 + 88) + 48LL),
                  (LARGE_INTEGER)(v27 << *(_BYTE *)(*(_QWORD *)(v61 + 88) + 484LL)),
                  *(_DWORD *)(*(_QWORD *)(v42 + 88) + 352LL),
                  (PVOID *)&v66[2]);
                NtfsRepairStandardInformationSecurityId(a1, v42, (_DWORD)v57, v26, (__int64)v66, v34, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v9 = 0LL;
                if ( v39 )
                {
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
                  v9 = 0LL;
                  v39 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v51;
            goto LABEL_80;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C0086810 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19292;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v44, &v43);
      v9 = 0LL;
    }
    v10 = v42;
LABEL_83:
    if ( v10 )
    {
      if ( v36 != (_BYTE)v9 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v10 + 88) + 640LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v10 + 88) + 640LL, 0LL);
        v9 = 0LL;
        v36 = 0;
        v10 = v42;
      }
      if ( v35 != (_BYTE)v9 )
      {
        if ( v37 != (_BYTE)v9 )
        {
          for ( i = v9; ; ++i )
          {
            v55 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v9 )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              LODWORD(v9) = 0;
              break;
            }
          }
          for ( j = v9; ; ++j )
          {
            v47 = j;
            if ( j >= 2 )
              break;
            v30 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v30 || v30 == v10 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v10;
              break;
            }
          }
          v37 = v9;
        }
        if ( v35 != (_BYTE)v9 )
        {
          v31 = *(_DWORD *)(v10 + 8);
          if ( (!v31 || v31 == 6) && *(_WORD *)(v10 + 12) == (_WORD)v9 )
          {
            NtfsReleaseFcbWithPaging(a1, v10);
            LODWORD(v9) = 0;
            v35 = 0;
          }
        }
      }
      if ( v35 && (v45 & 1) == 0 && *(_DWORD *)(v10 + 24) == (_DWORD)v9 )
      {
        NtfsTeardownStructures(a1, v10, 0LL, 1u, &v67);
        v32 = v35;
        LOBYTE(v9) = 0;
        if ( v67 )
          v32 = 0;
        v35 = v32;
      }
      if ( v35 != (_BYTE)v9 )
      {
        NtfsReleaseFcbWithPaging(a1, v10);
        LOBYTE(v9) = 0;
        v35 = 0;
      }
    }
    v33 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v9) = 0;
      Bcb = 0LL;
    }
    if ( v40 != (_BYTE)v9 )
    {
      NtfsCleanupAttributeContext((__int64)v33, v66);
      LOBYTE(v9) = 0;
      v40 = 0;
    }
    if ( v38 != (_BYTE)v9 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
      LOBYTE(v9) = 0;
      v38 = 0;
    }
    v6 = v58;
  }
  if ( v11 )
  {
    NtfsReduceFRNArray(v59, v7, v50);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v9) = 0;
  }
  else
  {
    *v6 = v50;
  }
  if ( v39 != (_BYTE)v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
}
