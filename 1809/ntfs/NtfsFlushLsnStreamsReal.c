/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C0028940
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C00287D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C013E09C (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024418 (NtfsFreeAttributeEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsGetNextRestartTable @ 0x1C00DB4D0 (NtfsGetNextRestartTable.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00F7FE8 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0117A20 (NtfsAcquireFcbTableShared.c)
 *     NtfsGetFirstRestartTable @ 0x1C0126B5C (NtfsGetFirstRestartTable.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  unsigned int v9; // edi
  __int64 v10; // r14
  char v11; // bl
  __int64 FirstRestartTable; // rax
  __int64 NextRestartTable; // r10
  __int64 v14; // rcx
  unsigned __int16 *v15; // rdx
  unsigned int v16; // ecx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // r14
  __int64 v21; // rbx
  char v22; // di
  char v23; // di
  unsigned int i; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int16 *v27; // r8
  __int16 v28; // r9
  __int64 v29; // rax
  char *v30; // rax
  char v31; // di
  char v32; // di
  int v33; // edx
  int v34; // eax
  unsigned __int16 *v35; // r8
  __int16 v36; // r9
  _DWORD *v37; // rdx
  __int64 v38; // rcx
  char v39; // bl
  __int64 v40; // rcx
  char v41; // di
  __int64 v42; // r14
  int v43; // edx
  __int64 v44; // rcx
  unsigned int v45; // eax
  unsigned __int16 *v46; // rdx
  char v48; // [rsp+30h] [rbp-78h]
  char v49; // [rsp+30h] [rbp-78h]
  char v50[4]; // [rsp+34h] [rbp-74h] BYREF
  unsigned int v51; // [rsp+38h] [rbp-70h]
  int v52; // [rsp+3Ch] [rbp-6Ch]
  _DWORD *v53; // [rsp+40h] [rbp-68h]
  unsigned __int64 v54; // [rsp+48h] [rbp-60h]
  int v55; // [rsp+50h] [rbp-58h]
  __int64 v56; // [rsp+58h] [rbp-50h]
  unsigned int v57; // [rsp+60h] [rbp-48h]
  unsigned int v58; // [rsp+64h] [rbp-44h]
  int v59[6]; // [rsp+68h] [rbp-40h] BYREF

  v9 = 0;
  v55 = 0;
  v48 = 48;
  NtfsAcquireFcbTableExclusive(a1, a2);
  v10 = a2 + 816;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
  v11 = 48;
  if ( a4 )
    v52 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1024) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 816);
  NextRestartTable = FirstRestartTable;
  v53 = (_DWORD *)FirstRestartTable;
LABEL_4:
  v14 = FirstRestartTable;
  while ( v14 && (!a4 || v52) )
  {
    v15 = *(unsigned __int16 **)(a2 + 1024);
    v16 = v14 - (_DWORD)v15;
    if ( (v15[3] & 1) != 0 )
      v51 = (v16 - 24) / *v15 + 1;
    else
      v51 = v16;
    v17 = *(_QWORD *)(*(_QWORD *)(NextRestartTable + 32) + 24LL);
    v54 = v17;
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 168);
      v56 = v18;
      if ( a5 && (*(_DWORD *)(v18 + 4) & 0x100) != 0 || (v19 = *(_DWORD *)(v17 + 184), (v19 & 0x1000) != 0) )
      {
LABEL_14:
        FirstRestartTable = NtfsGetNextRestartTable(v10, NextRestartTable);
        v53 = (_DWORD *)FirstRestartTable;
        NextRestartTable = FirstRestartTable;
        if ( a4 )
          --v52;
        goto LABEL_4;
      }
      if ( a4 )
      {
        if ( (v19 & 0x800) != 0 )
          goto LABEL_14;
        if ( (*(_DWORD *)(v17 + 184) & 0x800) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v17 + 184), 0x800u);
      }
      else if ( (*(_DWORD *)(v17 + 184) & 0x1000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v17 + 184), 0x1000u);
      }
      v20 = v56;
      if ( v56 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
      {
        v21 = v54;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(v56 + 28), 1u);
        v21 = v54;
        v22 = v48 & 0xF5 | 8 | (*(_QWORD *)(v54 + 16) != 0LL ? 2 : 0);
        v20 = v56;
        while ( 1 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 816));
          v53 = 0LL;
          NtfsReleaseFcbTable(0LL, a2);
          v23 = v22 & 0xCF;
          if ( (v23 & 2) != 0 )
          {
            NtfsAcquirePagingResourceExclusive(a1, v20, 1u);
            for ( i = 0; ; ++i )
            {
              v57 = i;
              if ( i >= 2 )
                break;
              v25 = *(_QWORD *)(a1 + 8LL * i + 40);
              if ( !v25 || v25 == v20 )
              {
                *(_QWORD *)(a1 + 8LL * i + 40) = v20;
                break;
              }
            }
            v23 |= 1u;
          }
          NtfsAcquireExclusiveFcb(a1, v20, 0LL, 9);
          NtfsAcquireFcbTableExclusive(v26, a2);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
          v48 = v23 | 0x30;
          v27 = *(unsigned __int16 **)(a2 + 1024);
          v28 = v27[3] & 1;
          if ( v28 )
          {
            v17 = v51;
            if ( !v51 || v51 > v27[1] )
              goto LABEL_37;
          }
          else
          {
            v17 = v51;
            if ( v51 < 0x18
              || v51 >= *v27 * (unsigned int)v27[1] + 24
              || (v17 = *v27, ((unsigned __int64)v51 - 24) % v17) )
            {
LABEL_37:
              v21 = 0LL;
              v54 = 0LL;
              goto LABEL_51;
            }
          }
          if ( v28 )
          {
            v17 = v51 - 1;
            v29 = (unsigned int)v17 * *v27 + 24LL;
          }
          else
          {
            v29 = v51;
          }
          v30 = (char *)v27 + v29;
          v53 = v30;
          if ( *(_DWORD *)v30 != -1 || *(_QWORD *)(*((_QWORD *)v30 + 4) + 24LL) != v21 )
            break;
          if ( (v23 & 2) != 0 || !*(_QWORD *)(v21 + 16) )
            goto LABEL_51;
          NtfsReleaseFcbEx(a1, v20, 0);
          v22 = v23 | 0x32;
        }
        v21 = 0LL;
        v54 = 0LL;
        v53 = 0LL;
      }
LABEL_51:
      NtfsReleaseFcbTable(v17, a2);
      v31 = v48 & 0xEF;
      v49 = v48 & 0xEF;
      v59[0] = 0;
      if ( v21 )
      {
        if ( v21 != *(_QWORD *)(a2 + 56)
          && (*(_DWORD *)(v21 + 496) & 0x1000040) == 0
          && (*(_DWORD *)(v21 + 184) & 0x20) != 0
          && ((*(_DWORD *)(*(_QWORD *)(v21 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v21 + 16)) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 816));
          v32 = v31 & 0xDF;
          v53 = 0LL;
          if ( v20 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v21 + 196), 1u);
            v32 |= 4u;
            v21 = v54;
          }
          CcFlushCacheToLsn(*(_QWORD *)(v21 + 272) + 16LL, a6, v59);
          v33 = v55;
          if ( v59[0] < 0 )
            v33 = v59[0];
          v55 = v33;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
          v49 = v32 | 0x20;
        }
        v34 = *(_DWORD *)(v21 + 184);
        if ( a4 )
        {
          if ( (v34 & 0x800) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v21 + 184), 0xFFFFF7FF);
        }
        else if ( (v34 & 0x1000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v21 + 184), 0xFFFFEFFF);
        }
        if ( a4 || v59[0] < 0 && !a3 )
        {
          v20 = v56;
        }
        else
        {
          v20 = v56;
          if ( v56 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 816));
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v54 + 168), v54, 1);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
            v49 = v49 & 0xDF | 0x20;
          }
          v35 = *(unsigned __int16 **)(a2 + 1024);
          v36 = v35[3] & 1;
          if ( v36 )
          {
            if ( v51 && v51 <= v35[1] )
            {
LABEL_79:
              if ( v36 )
                v37 = (_DWORD *)((char *)v35 + (v51 - 1) * *v35 + 24);
              else
                v37 = (_DWORD *)((char *)v35 + v51);
              v53 = v37;
              if ( *v37 == -1 )
                NtfsFreeAttributeEntry(a2, (__int64)v37);
              if ( v20 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                NtfsReleaseFcbEx(a1, *(_QWORD *)(v54 + 168), 0);
            }
          }
          else if ( v51 >= 0x18 && v51 < *v35 * (unsigned int)v35[1] + 24 && !(((unsigned __int64)v51 - 24) % *v35) )
          {
            goto LABEL_79;
          }
        }
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 816));
      v39 = v49 & 0xDF;
      v53 = 0LL;
      if ( v20 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
      {
        NtfsAcquireFcbTableShared(v38, a2);
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 28));
        NtfsReleaseFcbTable(v40, a2);
        v39 = v49 & 0xD7;
        v41 = v49 & 0xD7;
        if ( (v49 & 4) != 0 )
        {
          NtfsDecrementScbCloseCount(v54);
          v39 = v49 & 0xD3;
          v41 = v49 & 0xD3;
        }
        v50[0] = 0;
        v42 = v56;
        v43 = v56;
        if ( v54 )
          v43 = v54;
        NtfsTeardownStructures(a1, v43, 0, 0, (__int64)v50);
        if ( !v50[0] )
        {
          if ( (v39 & 1) != 0 )
          {
            v44 = v42;
            if ( *(_WORD *)v42 != 1794 )
              v44 = *(_QWORD *)(v42 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v44 + 112));
            if ( a1 )
            {
              v45 = 0;
              v58 = 0;
              while ( v45 < 2 )
              {
                if ( *(_QWORD *)(a1 + 8LL * v45 + 40) == v42 )
                  *(_QWORD *)(a1 + 8LL * v45 + 40) = 0LL;
                v58 = ++v45;
              }
            }
            v39 = v41 & 0xFE;
          }
          NtfsReleaseFcbEx(a1, v42, 0);
        }
      }
      NtfsAcquireFcbTableExclusive(v38, a2);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
      v11 = v39 | 0x30;
      v48 = v11;
      v9 = v55;
      v10 = a2 + 816;
      goto LABEL_107;
    }
    if ( a4 )
      goto LABEL_108;
    NtfsFreeAttributeEntry(a2, NextRestartTable);
LABEL_107:
    if ( a4 )
    {
LABEL_108:
      v46 = *(unsigned __int16 **)(a2 + 1024);
      if ( (v46[3] & 1) != 0 )
        NextRestartTable = (__int64)v46 + (v51 - 1) * *v46 + 24;
      else
        NextRestartTable = (__int64)v46 + v51;
      v14 = NextRestartTable;
      v53 = (_DWORD *)NextRestartTable;
      if ( NextRestartTable )
      {
        NextRestartTable = NtfsGetNextRestartTable(a2 + 816, NextRestartTable);
        v53 = (_DWORD *)NextRestartTable;
        v14 = NextRestartTable;
      }
      --v52;
    }
    else
    {
      NextRestartTable = NtfsGetFirstRestartTable(v10);
      v53 = (_DWORD *)NextRestartTable;
      v14 = NextRestartTable;
    }
  }
  if ( (v11 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 816));
  if ( (v11 & 0x10) != 0 )
    NtfsReleaseFcbTable(v14, a2);
  return v9;
}
