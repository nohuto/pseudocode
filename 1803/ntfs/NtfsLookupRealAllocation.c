/*
 * XREFs of NtfsLookupRealAllocation @ 0x1C0009F70
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0009CA0 (NtfsLookupAllocation.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014A40 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00B0404 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsLookupLcnWorker @ 0x1C01C3860 (NtfsLookupLcnWorker.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01C76C0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C01CEBAC (NtfsSetBitmapBitsFromScb.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01EA9A8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsPerformVerifyOperation @ 0x1C02219E0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0002034 (NtfsAcquireResourceShared.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005E10 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00065EC (NtfsAddNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0015148 (NtfsDefineNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_xxxx @ 0x1C003AD50 (WPP_SF_xxxx.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsLookupRealAllocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 a6,
        PULONG a7)
{
  unsigned __int8 v11; // r12
  __int64 v12; // r15
  ULONG *v13; // rsi
  __int64 v14; // rax
  int i; // eax
  unsigned __int8 v16; // dl
  __int64 v17; // rcx
  __int64 v19; // rcx
  int v20; // r9d
  __int64 v21; // rdx
  int v22; // r9d
  char v23; // cl
  __int64 v24; // r10
  LONGLONG v25; // rcx
  unsigned __int64 v26; // r9
  char v27; // al
  __int64 v28; // r10
  __int64 v29; // r8
  _BYTE *v30; // rdx
  unsigned __int8 v31; // cl
  size_t v32; // r8
  unsigned int v33; // ecx
  char *v34; // rdx
  size_t v35; // r8
  bool v36; // sf
  LONGLONG v37; // r11
  BOOLEAN v38; // al
  __int64 v39; // rdx
  bool v40; // di
  __int64 *v41; // rsi
  int v42; // r9d
  __int64 v43; // rcx
  __int64 v44; // rdx
  char v45; // al
  BOOLEAN v46; // al
  __int64 v47; // rcx
  struct _ERESOURCE *v48; // rcx
  __int64 v49; // rcx
  LARGE_INTEGER v50; // rax
  PULONG v51; // [rsp+80h] [rbp-170h]
  ULONG *v52; // [rsp+80h] [rbp-170h]
  char v53; // [rsp+98h] [rbp-158h]
  bool v54; // [rsp+9Ah] [rbp-156h]
  char v55; // [rsp+9Bh] [rbp-155h]
  unsigned int v56; // [rsp+A0h] [rbp-150h]
  int v57; // [rsp+A0h] [rbp-150h]
  LONGLONG v58; // [rsp+A8h] [rbp-148h]
  __int64 v59; // [rsp+B0h] [rbp-140h]
  __int64 v60; // [rsp+B8h] [rbp-138h]
  __int64 v61; // [rsp+C0h] [rbp-130h]
  __int64 v62; // [rsp+C8h] [rbp-128h] BYREF
  size_t v63; // [rsp+D0h] [rbp-120h]
  __int64 v64; // [rsp+D8h] [rbp-118h]
  __int64 v65; // [rsp+E0h] [rbp-110h]
  __int64 v66; // [rsp+E8h] [rbp-108h]
  LARGE_INTEGER Interval; // [rsp+F0h] [rbp-100h] BYREF
  size_t v68; // [rsp+F8h] [rbp-F8h]
  __int64 v69; // [rsp+100h] [rbp-F0h]
  size_t Size; // [rsp+108h] [rbp-E8h]
  __int64 v71; // [rsp+110h] [rbp-E0h]
  __int64 v72; // [rsp+118h] [rbp-D8h]
  __int64 v73; // [rsp+120h] [rbp-D0h]
  __int64 v74; // [rsp+128h] [rbp-C8h]
  __int64 v75; // [rsp+130h] [rbp-C0h]
  void *Src; // [rsp+138h] [rbp-B8h]
  LONGLONG v77; // [rsp+140h] [rbp-B0h]
  LONGLONG v78; // [rsp+148h] [rbp-A8h]
  _QWORD v79[19]; // [rsp+158h] [rbp-98h] BYREF
  char v80; // [rsp+1F8h] [rbp+8h]
  __int64 v81; // [rsp+208h] [rbp+18h] BYREF

  v81 = a3;
  v65 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v11 = 0;
  v12 = a6;
  v13 = a7;
  LOBYTE(a6) = a6 || a7;
  v53 = 0;
  v80 = 0;
  v61 = 0LL;
  Interval.QuadPart = 0LL;
  v56 = 0;
  v14 = *(_QWORD *)(a1 + 104);
  v54 = *(_BYTE *)(v14 + 28) == 13 && *(_BYTE *)(v14 + 29) == 1;
  for ( i = a2 + 384; ; i = a2 + 384 )
  {
    v16 = NtfsLookupNtfsMcbEntryWithSyncFlag(i, a3, (int)a4, (int)a5, 0LL, 0LL, v12, v13);
    if ( v16
      || (a2 == *(_QWORD *)(v65 + 48) || a2 == *(_QWORD *)(v65 + 200))
      && (!v54 || (*(_DWORD *)(v65 + 4) & 0x100) != 0 && a1 != *(_QWORD *)(a1 + 104))
      || (*(_DWORD *)(v65 + 4) & 0x10) != 0 )
    {
      if ( v16 )
      {
        if ( *a4 == -1 )
          return 0;
      }
      else
      {
        *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
      }
      return v16;
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x400000) == 0 )
      break;
    if ( NtfsAcquireResourceShared(v17, a2, 0) )
      goto LABEL_19;
    if ( v56 >= 0xB )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66265LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, *(_QWORD *)(a2 + 168), 66265LL);
    }
    if ( Interval.QuadPart )
    {
      if ( Interval.QuadPart <= -5000000 )
        v50.QuadPart = -10000000LL;
      else
        v50.QuadPart = 2 * Interval.QuadPart;
    }
    else
    {
      v50.QuadPart = -100000LL;
    }
    Interval = v50;
    KeDelayExecutionThread(0, 0, &Interval);
    ++v56;
  }
  if ( *(_WORD *)a2 == 1794 )
    v19 = a2;
  else
    v19 = *(_QWORD *)(a2 + 168);
  ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 64LL), 1u);
LABEL_19:
  v75 = 0x7FFFFFFFFFFFFFFFLL;
  memset(v79, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           (__int64)&v81,
                           0,
                           0LL,
                           0,
                           (unsigned int)v79)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66321, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA900010311LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66321LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66321LL);
  }
  v21 = v79[0];
  v59 = v79[0];
  v22 = *(_DWORD *)(a2 + 184) & 0x200;
  v57 = v22;
  v23 = *(_BYTE *)(v65 + 480);
  if ( v22 )
    v66 = *(__int64 *)(a2 + 24) >> v23;
  else
    v66 = *(__int64 *)(v79[0] + 40LL) >> v23;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 )
  {
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v11 = 1;
    v21 = v59;
    v22 = v57;
  }
  v64 = v72;
  while ( 2 )
  {
    v24 = *(_QWORD *)(v21 + 16);
    v74 = v24;
    if ( v24 < 0
      || (v25 = *(_QWORD *)(v21 + 24), v77 = v25, v24 - 1 > v25)
      || a3 < v24
      || v25 >= v66 && (!v22 || (*(_DWORD *)(a1 + 4) & 4) == 0) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_xxxx(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v66, a3, v24, *(_QWORD *)(v21 + 24), v66);
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66405, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC700010365LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66405LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66405LL);
    }
    v78 = v25;
    v75 = v24;
    if ( (unsigned __int8)NtfsDefineNtfsMcbRange(a2 + 384, v24, v25, v11) )
    {
      v27 = v53;
    }
    else
    {
      v27 = 1;
      v53 = 1;
      if ( (_BYTE)a6 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 66418LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 66418LL);
      }
    }
    v28 = v59;
    v29 = *(_QWORD *)(v59 + 16);
    v60 = v29;
    v73 = v29;
    v58 = 0LL;
    v30 = (_BYTE *)(v59 + *(unsigned __int16 *)(v59 + 32));
    v68 = (size_t)v30;
    v55 = 0;
    while ( 1 )
    {
      v31 = *v30;
      if ( !*v30 )
        break;
      v71 = v29;
      if ( v29 < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66456, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC800010398LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66456LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66456LL);
      }
      v32 = v31 & 0xF;
      v33 = v31 >> 4;
      LODWORD(v63) = v33;
      v34 = v30 + 1;
      v68 = (size_t)v34;
      v62 = 0LL;
      if ( (unsigned int)(v32 - 1) > 7
        || v33 > 8
        || (Size = v33, v26 = v28 + *(unsigned int *)(v28 + 4), (unsigned __int64)&v34[v32 + 1 + v33] > v26)
        || (Src = &v34[v32], v34[v32 - 1] < 0) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66490, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xC9000103BALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66490LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66490LL);
      }
      memmove(&v62, v34, v32);
      v30 = Src;
      v68 = (size_t)Src;
      v29 = v62 + v60;
      v60 = v29;
      v73 = v29;
      v28 = v59;
      if ( v29 - 1 > *(_QWORD *)(v59 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66508, v26, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCA000103CCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66508LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66508LL);
      }
      if ( (_DWORD)v63 )
      {
        v62 = 0LL;
        v35 = Size;
        Size += (size_t)Src;
        if ( *(char *)(Size - 1) < 0 )
          v62 = -1LL;
        memmove(&v62, Src, v35);
        v30 = (_BYTE *)Size;
        v63 = Size;
        v68 = Size;
        v36 = v62 + v58 < 0;
        LODWORD(v26) = v62 + v58;
        v58 += v62;
        v29 = v60;
        if ( v36 )
        {
          v27 = v53;
          goto LABEL_52;
        }
        v26 = v60 - v71;
        if ( !(_BYTE)a6 )
        {
          if ( v71 > a3 || v60 <= a3 )
          {
            if ( v80 && v71 == v61 + a3 && v64 != -1 )
            {
              v37 = v58;
              if ( v58 == v64 + v61 )
              {
                v61 += v26;
                v69 = v61;
              }
              goto LABEL_48;
            }
          }
          else
          {
            v64 = a3 + v58 - v71;
            v72 = v64;
            v61 = v60 - a3;
            v69 = v60 - a3;
            v80 = 1;
          }
        }
        v37 = v58;
LABEL_48:
        v27 = v53;
        if ( v53 )
        {
          v30 = (_BYTE *)v63;
        }
        else
        {
          v38 = NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v71, v37, v26, v11, a6);
          v30 = (_BYTE *)v63;
          if ( v38 )
          {
            v55 = 1;
            v27 = 0;
          }
          else
          {
            v27 = 1;
            v53 = 1;
          }
          v29 = v60;
        }
LABEL_52:
        v28 = v59;
      }
      else
      {
        if ( (_BYTE)a6 )
          goto LABEL_78;
        LODWORD(v26) = v71;
        if ( v71 <= a3 && v29 > a3 )
        {
          v61 = v29 - a3;
          v69 = v29 - a3;
          v64 = -1LL;
          v72 = -1LL;
          v80 = 1;
          goto LABEL_78;
        }
        if ( v64 == -1 && v80 && (v47 = v61, v71 == v61 + a3) )
        {
          v61 += v29 - v71;
          v69 = v29 - v71 + v47;
          v27 = v53;
        }
        else
        {
LABEL_78:
          v27 = v53;
        }
      }
    }
    if ( !v27 && !v55 )
    {
      v46 = NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v74, -1LL, 1uLL, v11, a6);
      v29 = v60;
      if ( !v46 )
        v53 = 1;
    }
    if ( a3 >= v29 )
    {
      v44 = *(_QWORD *)(a2 + 168);
      if ( (*(_DWORD *)(v44 + 4) & 2) == 0 && a2 == *(_QWORD *)(v65 + 48) )
      {
        ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
        v11 = 0;
        v44 = *(_QWORD *)(a2 + 168);
      }
      if ( v79[5] )
      {
        LODWORD(v51) = 0;
        v45 = NtfsLookupExternalAttribute(a1, v44, 0LL, 0, 0LL, (size_t)v51, (__int64)v79);
      }
      else
      {
        v45 = NtfsLookupInFileRecord(a1, v44, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (unsigned int)v79);
      }
      if ( v45 )
      {
        v21 = v79[0];
        v59 = v79[0];
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 2) == 0 && a2 == *(_QWORD *)(v65 + 48) )
        {
          ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
          v11 = 1;
          v21 = v59;
        }
        v22 = v57;
        continue;
      }
    }
    break;
  }
  if ( v11 )
  {
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v11 = 0;
  }
  if ( v80 )
  {
    v39 = v64;
    *a4 = v64;
    *a5 = v61;
    v40 = v39 != -1;
  }
  else
  {
    v52 = v13;
    v41 = a5;
    if ( (unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag((int)a2 + 384, a3, (int)a4, (int)a5, 0LL, 0LL, v12, v52) )
    {
      v40 = *a4 != -1;
    }
    else
    {
      v40 = 0;
      v43 = v60;
      if ( v60 >= (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v65 + 472)) >> *(_BYTE *)(v65 + 480) )
      {
        v43 = 0x7FFFFFFFFFFFFFFFLL;
        v73 = 0x7FFFFFFFFFFFFFFFLL;
      }
      if ( v43 <= a3 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 66764, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0xCB000104CCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 66764LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 66764LL);
      }
      *v41 = v43 - a3;
    }
  }
  if ( v53 && v74 != 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), v74, v77, 0, v11);
  if ( *(_WORD *)a2 == 1794 )
    v48 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v48 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v48);
  NtfsCleanupAttributeContext(v49, v79);
  return v40;
}
