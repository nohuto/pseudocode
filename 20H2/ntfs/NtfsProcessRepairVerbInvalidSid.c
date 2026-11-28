/*
 * XREFs of NtfsProcessRepairVerbInvalidSid @ 0x1C0247B28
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
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C012DC24 (NtfsPinMappedData.c)
 *     NtfsPinMftRecord @ 0x1C01302C4 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReduceFRNArray @ 0x1C02496A4 (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C02497F8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C0249B8C (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairLogAddMsg @ 0x1C024BC34 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C024D080 (NtfsRepairRedirect.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C024D754 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsVerifySecurityIdExists @ 0x1C0251D8C (NtfsVerifySecurityIdExists.c)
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
  __int64 v16; // r9
  signed __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // edx
  int *v25; // r15
  char v26; // al
  __int64 v27; // r9
  __int64 v28; // r12
  __int64 v29; // r8
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v32; // rcx
  int v33; // eax
  char v34; // al
  PVOID v35; // rcx
  int v36; // [rsp+70h] [rbp-170h]
  char v37; // [rsp+98h] [rbp-148h]
  char v38; // [rsp+99h] [rbp-147h]
  char v39; // [rsp+9Ah] [rbp-146h]
  char v40; // [rsp+9Bh] [rbp-145h]
  char v41; // [rsp+9Ch] [rbp-144h]
  char v42; // [rsp+9Dh] [rbp-143h]
  char v43; // [rsp+9Eh] [rbp-142h]
  __int64 v44; // [rsp+A0h] [rbp-140h]
  unsigned int v45; // [rsp+A8h] [rbp-138h] BYREF
  unsigned int v46; // [rsp+ACh] [rbp-134h]
  int v47; // [rsp+B0h] [rbp-130h] BYREF
  unsigned int v48; // [rsp+B4h] [rbp-12Ch]
  unsigned int v49; // [rsp+B8h] [rbp-128h]
  int v50[2]; // [rsp+C0h] [rbp-120h] BYREF
  int v51; // [rsp+CCh] [rbp-114h] BYREF
  unsigned int v52; // [rsp+D0h] [rbp-110h]
  unsigned int v53; // [rsp+D4h] [rbp-10Ch]
  unsigned int v54; // [rsp+DCh] [rbp-104h]
  unsigned int v55; // [rsp+E0h] [rbp-100h]
  _QWORD *v56; // [rsp+E8h] [rbp-F8h]
  PVOID Bcb; // [rsp+F0h] [rbp-F0h] BYREF
  PVOID v58; // [rsp+F8h] [rbp-E8h] BYREF
  unsigned int v59; // [rsp+100h] [rbp-E0h]
  __int64 v60; // [rsp+108h] [rbp-D8h]
  unsigned int *v61; // [rsp+110h] [rbp-D0h]
  __int64 v62; // [rsp+118h] [rbp-C8h]
  __int64 v63; // [rsp+120h] [rbp-C0h]
  __int64 v64; // [rsp+128h] [rbp-B8h]
  unsigned __int64 v65; // [rsp+130h] [rbp-B0h]
  __int64 v66; // [rsp+138h] [rbp-A8h]
  __int64 v67; // [rsp+140h] [rbp-A0h]
  _QWORD v68[19]; // [rsp+148h] [rbp-98h] BYREF
  char v69; // [rsp+1F0h] [rbp+10h] BYREF
  __int16 v70; // [rsp+200h] [rbp+20h] BYREF

  v60 = *(_QWORD *)(a2 + 96);
  v64 = v60;
  v48 = *(_DWORD *)(v60 + 32);
  v6 = (unsigned int *)(v60 + 36);
  v61 = (unsigned int *)(v60 + 36);
  v52 = *(_DWORD *)(v60 + 36);
  v59 = v52;
  v7 = (_QWORD *)(v60 + 40);
  v56 = (_QWORD *)(v60 + 40);
  v8 = *(_QWORD *)(a1 + 96);
  v62 = v8;
  Bcb = 0LL;
  v58 = 0LL;
  v70 = 0;
  v51 = 0;
  *(_QWORD *)v50 = 0LL;
  v39 = 0;
  v9 = 0LL;
  v44 = 0LL;
  v47 = 0;
  memset(v68, 0, 0x58uLL);
  LOBYTE(v10) = 0;
  v40 = 0;
  v37 = 0;
  v38 = 0;
  v42 = 0;
  v41 = 0;
  v43 = 1;
  v11 = *(_WORD *)(v60 + 2) | 0x10;
  *(_WORD *)(v60 + 2) = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25014LL, L"%x%x%I64x%I64x%x%x", v48, v52, *v7, v7[v52 - 1], v11, *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    LOBYTE(v10) = 0;
  }
  if ( *v6 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033741LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033741LL);
  }
  if ( !*(_QWORD *)(v8 + 104) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x1040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3033750LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033750LL);
  }
  v45 = 0;
  while ( 1 )
  {
    v12 = *v6;
    if ( *v6 <= v45 )
      break;
    v49 = v12 - 1;
    v13 = v7[v12 - 1];
    *(_QWORD *)v50 = v13;
    if ( (_DWORD)v13 == 6
      || (v14 = *(_QWORD *)(v8 + 176)) != 0 && (_DWORD)v13 == *(_DWORD *)(*(_QWORD *)(v14 + 168) + 8LL) )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19125;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v49, &v45);
    }
    else
    {
      v65 = (unsigned __int64)(unsigned int)v13 << *(_BYTE *)(v8 + 492);
      v15 = v65;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0LL, 0);
      v40 = 1;
      v17 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
      v18 = v15 == v17;
      if ( v15 >= v17 )
        goto LABEL_75;
      if ( LOWORD(v50[1]) )
      {
        v18 = v15 == v17;
LABEL_75:
        if ( v18 && LOWORD(v50[1]) )
        {
          _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
          v9 = v44;
        }
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19167;
        *(_QWORD *)(a3 + 96) |= 0x400uLL;
        *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_79:
        v10 = 0LL;
LABEL_80:
        --*(_DWORD *)(v60 + 36);
        goto LABEL_83;
      }
      NtfsQueryMftRecord(a1, v8, (int)v50, v16, &v70, 0LL, &v51);
      if ( (v51 & 1) == 0 )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19196;
        *(_QWORD *)(a3 + 96) |= 0x800uLL;
        goto LABEL_17;
      }
      if ( (v51 & 2) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00957B0);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19214;
        *(_QWORD *)(a3 + 96) |= 0x2000uLL;
        *(_QWORD *)(a2 + 112) |= 8uLL;
        goto LABEL_18;
      }
      if ( v70 != HIWORD(v50[1]) )
      {
        _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19230;
LABEL_23:
        *(_QWORD *)(a3 + 96) |= 0x1000uLL;
        *(_QWORD *)(a2 + 112) |= 2uLL;
        goto LABEL_18;
      }
      v19 = NtfsCreateFcb(a1, v8, 0LL, *(__int64 *)v50, 34, &v47);
      v20 = v19;
      v63 = v19;
      v44 = v19;
      v38 = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL);
      if ( v19 == v21 || v19 == *(_QWORD *)(*(_QWORD *)(v8 + 56) + 168LL) )
      {
        _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
        *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19269;
        *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v21, 0);
        v40 = 0;
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        NtfsAcquireFcbWithPaging(a1, v20, 0LL, 4);
        v37 = 1;
        ExAcquirePushLockSharedEx(v8 + 656, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
        ExReleasePushLockEx(v8 + 656, 0LL);
        v38 = 0;
        v22 = 0;
        v54 = 0;
        v9 = v44;
        while ( v22 < 2 )
        {
          if ( *(_QWORD *)(a1 + 8LL * v22 + 40) == v44 )
          {
            v39 = 1;
            goto LABEL_32;
          }
          v54 = ++v22;
        }
        v39 = 0;
LABEL_32:
        if ( a1 )
        {
          v23 = 0;
          v55 = 0;
          while ( v23 < 2 )
          {
            if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == v44 )
              *(_QWORD *)(a1 + 8LL * v23 + 40) = 0LL;
            v55 = ++v23;
          }
        }
        *(_DWORD *)(a1 + 4) &= ~0x10000u;
        *(_DWORD *)(v44 + 4) |= 0x400000u;
        NtfsPinMftRecord(a1, v8, v50, 0, &Bcb, &v58, 0LL);
        v24 = *(_DWORD *)(v44 + 4);
        if ( (v24 & 1) != 0 || (v47 & 2) != 0 || (*((_BYTE *)v58 + 22) & 1) == 0 )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19347;
          *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_17:
          *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_18:
          v9 = v44;
          goto LABEL_79;
        }
        if ( *((_WORD *)v58 + 8) != HIWORD(v50[1]) )
        {
          _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19363;
          goto LABEL_23;
        }
        if ( (v24 & 0x20100) != 0 )
        {
          _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 2);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19376;
          *(_QWORD *)(a3 + 96) |= 0x40000uLL;
        }
        else
        {
          if ( (v24 & 4) == 0 || (v47 & 1) == 0 )
          {
            memset(v68, 0, 0x58uLL);
            v42 = 1;
            v25 = (int *)(v44 + 8);
            v26 = NtfsLookupInFileRecord(
                    a1,
                    v44,
                    (_DWORD *)(v44 + 8),
                    0x10u,
                    &NtfsEmptyString,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v68);
            v10 = 0LL;
            if ( !v26 )
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034082, v27, (int *)(v44 + 8), v44, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x143002E4BE2LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3034082LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v25, v44, 3034082LL);
            }
            v28 = v68[0];
            v66 = v68[0];
            v58 = (PVOID)v68[1];
            if ( *(_BYTE *)(v68[0] + 8LL) )
            {
              *(_QWORD *)(a3 + 96) |= 0x2000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x2000000040uLL;
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 3034103, v27, v25, v44, 0);
              NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x144002E4BF7LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 3034103LL);
              NtfsRaiseStatusInternal(a1, -1073741566, (int)v25, v44, 3034103LL);
            }
            if ( *(_DWORD *)(v68[0] + 16LL) >= 0x48u )
            {
              v67 = v68[0] + *(unsigned __int16 *)(v68[0] + 20LL);
              if ( *(_DWORD *)(v67 + 52) == v48 && v48 )
              {
                if ( v43 )
                {
                  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), *(_QWORD *)(v8 + 104), 0);
                  v41 = 1;
                  if ( (unsigned __int8)NtfsVerifySecurityIdExists(a1, v48) )
                  {
                    *(_QWORD *)(a3 + 96) |= 0x10000000000uLL;
                    *(_QWORD *)(a2 + 112) |= 0x200040uLL;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 3221227528LL, 3034147LL);
                    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3034147LL);
                  }
                  if ( v48 < *(_DWORD *)(v8 + 4504) )
                  {
                    v43 = 0;
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
                    v41 = 0;
                  }
                }
                if ( v68[6] )
                  v29 = *(unsigned int *)(v68[4] + 16LL);
                else
                  v29 = (unsigned int)*v25;
                NtfsPinMappedData(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(v44 + 96) + 48LL),
                  (LARGE_INTEGER)(v29 << *(_BYTE *)(*(_QWORD *)(v63 + 96) + 492LL)),
                  *(_DWORD *)(*(_QWORD *)(v44 + 96) + 360LL),
                  (PVOID *)&v68[2]);
                NtfsRepairStandardInformationSecurityId(a1, v44, (_DWORD)v58, v28, (__int64)v68, v36, a3);
                *(_QWORD *)(a2 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
                v10 = 0LL;
                if ( v41 )
                {
                  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
                  v10 = 0LL;
                  v41 = 0;
                }
              }
            }
            else
            {
              *(_QWORD *)(a3 + 96) |= 0x8000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x1000000000uLL;
            }
            v7 = v56;
            goto LABEL_80;
          }
          _InterlockedIncrement((_DWORD *)&xmmword_1C00957B0 + 3);
          *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 19390;
          *(_QWORD *)(a3 + 96) |= 0x10000uLL;
        }
      }
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v7, v49, &v45);
      v10 = 0LL;
    }
    v9 = v44;
LABEL_83:
    if ( v9 )
    {
      if ( v38 != (_BYTE)v10 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v9 + 96) + 656LL, 0LL);
        v10 = 0LL;
        v38 = 0;
        v9 = v44;
      }
      if ( v37 != (_BYTE)v10 )
      {
        if ( v39 != (_BYTE)v10 )
        {
          v53 = v10;
          for ( i = v10; ; ++i )
          {
            v53 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) != v10 )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              LODWORD(v10) = 0;
              break;
            }
          }
          v46 = v10;
          for ( j = v10; ; ++j )
          {
            v46 = j;
            if ( j >= 2 )
              break;
            v32 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v32 || v32 == v9 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v9;
              break;
            }
          }
          v39 = v10;
        }
        if ( v37 != (_BYTE)v10 )
        {
          v33 = *(_DWORD *)(v9 + 8);
          if ( (!v33 || v33 == 6) && *(_WORD *)(v9 + 12) == (_WORD)v10 )
          {
            NtfsReleaseFcbWithPaging(a1, v9);
            LODWORD(v10) = 0;
            v37 = 0;
          }
        }
      }
      if ( v37 && (v47 & 1) == 0 && *(_DWORD *)(v9 + 24) == (_DWORD)v10 )
      {
        v69 = v10;
        NtfsTeardownStructures(a1, v9, 0LL, 1, &v69);
        v34 = v37;
        LOBYTE(v10) = 0;
        if ( v69 )
          v34 = 0;
        v37 = v34;
      }
      if ( v37 != (_BYTE)v10 )
      {
        NtfsReleaseFcbWithPaging(a1, v9);
        LOBYTE(v10) = 0;
        v37 = 0;
      }
    }
    v35 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      LOBYTE(v10) = 0;
      Bcb = 0LL;
    }
    if ( v42 != (_BYTE)v10 )
    {
      NtfsCleanupAttributeContext((__int64)v35, v68);
      LOBYTE(v10) = 0;
      v42 = 0;
    }
    if ( v40 != (_BYTE)v10 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL), 0);
      LOBYTE(v10) = 0;
      v40 = 0;
    }
    v6 = v61;
  }
  if ( v12 )
  {
    NtfsReduceFRNArray(v60, v7, v52);
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    LOBYTE(v10) = 0;
  }
  else
  {
    *v6 = v52;
  }
  if ( v41 != (_BYTE)v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 104) + 168LL), 0);
}
