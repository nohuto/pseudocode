/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C0025944
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C00257E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C012DE14 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeAttributeEntry @ 0x1C001EC90 (NtfsFreeAttributeEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00DCF08 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00DCF28 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00FA858 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, __int64 a6)
{
  __int64 v8; // r12
  unsigned int v9; // edi
  __int64 v10; // r14
  char v11; // bl
  __int64 FirstRestartTable; // rax
  __int64 NextRestartTable; // r10
  __int64 v14; // rcx
  unsigned __int16 *v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // rdi
  char v23; // bl
  char v24; // bl
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned __int16 *v27; // r8
  __int16 v28; // r9
  __int64 v29; // rax
  char *v30; // rax
  __int64 v31; // r12
  char v32; // bl
  __int64 v33; // rcx
  __int64 v34; // r8
  char v35; // bl
  __int64 v36; // rcx
  char v37; // di
  __int64 v38; // r14
  int v39; // edx
  unsigned __int16 *v40; // rdx
  char v41; // bl
  int v42; // edx
  __int64 v43; // rcx
  unsigned int v44; // eax
  unsigned int i; // eax
  __int64 v46; // rcx
  __int64 v47; // r15
  unsigned __int16 *v48; // r8
  __int16 v49; // r9
  _DWORD *v50; // rdx
  char v52; // [rsp+30h] [rbp-88h]
  char v53; // [rsp+30h] [rbp-88h]
  char v54[4]; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v55; // [rsp+38h] [rbp-80h]
  int v56; // [rsp+3Ch] [rbp-7Ch]
  _DWORD *v57; // [rsp+40h] [rbp-78h]
  __int64 v58; // [rsp+48h] [rbp-70h]
  int v59; // [rsp+50h] [rbp-68h]
  __int64 v60; // [rsp+58h] [rbp-60h]
  unsigned int v61; // [rsp+60h] [rbp-58h]
  unsigned int v62; // [rsp+64h] [rbp-54h]
  int v63[20]; // [rsp+68h] [rbp-50h] BYREF
  char v65; // [rsp+D0h] [rbp+18h]

  v65 = a3;
  v8 = a1;
  v9 = 0;
  v59 = 0;
  v52 = 48;
  NtfsAcquireFcbTableExclusive(a1, a2, a3);
  v10 = a2 + 816;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
  v11 = 48;
  if ( a4 )
    v56 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1024) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 816);
  NextRestartTable = FirstRestartTable;
  v57 = (_DWORD *)FirstRestartTable;
LABEL_4:
  v14 = FirstRestartTable;
  while ( v14 && (!a4 || v56) )
  {
    v15 = *(unsigned __int16 **)(a2 + 1024);
    v16 = v14 - (_DWORD)v15;
    if ( (v15[3] & 1) != 0 )
      v55 = (v16 - 24) / *v15 + 1;
    else
      v55 = v16;
    v17 = *(_QWORD *)(*(_QWORD *)(NextRestartTable + 32) + 24LL);
    v58 = v17;
    if ( v17 )
    {
      v18 = *(_QWORD *)(v17 + 168);
      v60 = v18;
      if ( a5 && (*(_DWORD *)(v18 + 4) & 0x100) != 0
        || (v19 = *(_DWORD *)(v17 + 184), (v19 & 0x1000) != 0)
        || a4 && (v19 & 0x800) != 0 )
      {
        FirstRestartTable = NtfsGetNextRestartTable(v10, NextRestartTable);
        v57 = (_DWORD *)FirstRestartTable;
        NextRestartTable = FirstRestartTable;
        if ( a4 )
          --v56;
        goto LABEL_4;
      }
      v20 = a4 != 0 ? 2048 : 4096;
      _InterlockedOr((volatile signed __int32 *)(v17 + 184), v20);
      v21 = v60;
      if ( v60 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
      {
        v22 = v58;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(v60 + 28), 1u);
        v22 = v58;
        v23 = v52 & 0xF5 | 8 | (*(_QWORD *)(v58 + 16) != 0LL ? 2 : 0);
        v21 = v60;
        while ( 1 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 816));
          v57 = 0LL;
          NtfsReleaseFcbTable(0LL, a2);
          v24 = v23 & 0xCF;
          if ( (v24 & 2) != 0 )
          {
            NtfsAcquirePagingResourceExclusive(v8, v21, 1u);
            for ( i = 0; ; ++i )
            {
              v61 = i;
              if ( i >= 2 )
                break;
              v46 = *(_QWORD *)(v8 + 8LL * i + 40);
              if ( !v46 || v46 == v21 )
              {
                *(_QWORD *)(v8 + 8LL * i + 40) = v21;
                break;
              }
            }
            v24 |= 1u;
          }
          NtfsAcquireExclusiveFcb(v8, v21, 0LL, 9);
          NtfsAcquireFcbTableExclusive(v25, a2, v26);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
          v52 = v24 | 0x30;
          v27 = *(unsigned __int16 **)(a2 + 1024);
          v28 = v27[3] & 1;
          if ( v28 )
          {
            v20 = v55;
            if ( !v55 || v55 > v27[1] )
            {
LABEL_99:
              v22 = 0LL;
              v58 = 0LL;
              goto LABEL_28;
            }
          }
          else
          {
            v20 = v55;
            if ( v55 < 0x18 )
              goto LABEL_99;
            if ( v55 >= *v27 * (unsigned int)v27[1] + 24 )
              goto LABEL_99;
            v20 = *v27;
            if ( ((unsigned __int64)v55 - 24) % v20 )
              goto LABEL_99;
          }
          if ( v28 )
          {
            v20 = v55 - 1;
            v29 = (unsigned int)v20 * *v27 + 24LL;
          }
          else
          {
            v29 = v55;
          }
          v30 = (char *)v27 + v29;
          v57 = v30;
          if ( *(_DWORD *)v30 != -1 || *(_QWORD *)(*((_QWORD *)v30 + 4) + 24LL) != v22 )
            break;
          if ( (v24 & 2) != 0 || !*(_QWORD *)(v22 + 16) )
            goto LABEL_28;
          NtfsReleaseFcbEx(v8, v21, 0LL);
          v23 = v24 | 0x32;
        }
        v22 = 0LL;
        v58 = 0LL;
        v57 = 0LL;
      }
LABEL_28:
      v31 = v22;
      NtfsReleaseFcbTable(v20, a2);
      v32 = v52 & 0xEF;
      v53 = v52 & 0xEF;
      v63[0] = 0;
      if ( !v22 )
        goto LABEL_34;
      if ( v22 != *(_QWORD *)(a2 + 56)
        && (*(_DWORD *)(v22 + 496) & 0x1000040) == 0
        && (*(_DWORD *)(v22 + 184) & 0x20) != 0
        && ((*(_DWORD *)(*(_QWORD *)(v22 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v22 + 16)) )
      {
        ExReleaseResourceLite((PERESOURCE)(a2 + 816));
        v41 = v32 & 0xDF;
        v57 = 0LL;
        if ( v21 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
        {
          _InterlockedAdd((volatile signed __int32 *)(v22 + 196), 1u);
          v41 |= 4u;
          v22 = v58;
        }
        CcFlushCacheToLsn(*(_QWORD *)(v22 + 272) + 16LL, a6, v63);
        v42 = v59;
        if ( v63[0] < 0 )
          v42 = v63[0];
        v59 = v42;
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
        v53 = v41 | 0x20;
      }
      _InterlockedAnd((volatile signed __int32 *)(v31 + 184), a4 != 0 ? -2049 : -4097);
      if ( a4 || v63[0] < 0 && !v65 )
      {
        v21 = v60;
      }
      else
      {
        v21 = v60;
        if ( v60 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 816));
          v47 = a1;
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v58 + 168), v58, 1);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
          v53 = v53 & 0xDF | 0x20;
        }
        else
        {
          v47 = a1;
        }
        v48 = *(unsigned __int16 **)(a2 + 1024);
        v49 = v48[3] & 1;
        if ( v49 )
        {
          if ( v55 && v55 <= v48[1] )
          {
LABEL_85:
            if ( v49 )
              v50 = (_DWORD *)((char *)v48 + (v55 - 1) * *v48 + 24);
            else
              v50 = (_DWORD *)((char *)v48 + v55);
            v57 = v50;
            if ( *v50 == -1 )
              NtfsFreeAttributeEntry(a2, (__int64)v50);
            if ( v21 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
              NtfsReleaseFcbEx(v47, *(_QWORD *)(v58 + 168), 0LL);
          }
        }
        else if ( v55 >= 0x18 && v55 < *v48 * (unsigned int)v48[1] + 24 && !(((unsigned __int64)v55 - 24) % *v48) )
        {
          goto LABEL_85;
        }
      }
LABEL_34:
      ExReleaseResourceLite((PERESOURCE)(a2 + 816));
      v35 = v53 & 0xDF;
      v57 = 0LL;
      if ( v21 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
      {
        v8 = a1;
      }
      else
      {
        NtfsAcquireFcbTableShared(v33, a2);
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 28));
        NtfsReleaseFcbTable(v36, a2);
        v35 = v53 & 0xD7;
        v37 = v53 & 0xD7;
        if ( (v53 & 4) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v58 + 196));
          v35 = v53 & 0xD3;
          v37 = v53 & 0xD3;
        }
        v54[0] = 0;
        v38 = v60;
        v39 = v60;
        if ( v58 )
          v39 = v58;
        v8 = a1;
        NtfsTeardownStructures(a1, v39, 0, 0, (__int64)v54);
        if ( !v54[0] )
        {
          if ( (v35 & 1) != 0 )
          {
            v43 = v38;
            if ( *(_WORD *)v38 != 1794 )
              v43 = *(_QWORD *)(v38 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v43 + 104));
            if ( a1 )
            {
              v44 = 0;
              v62 = 0;
              while ( v44 < 2 )
              {
                if ( *(_QWORD *)(a1 + 8LL * v44 + 40) == v38 )
                  *(_QWORD *)(a1 + 8LL * v44 + 40) = 0LL;
                v62 = ++v44;
              }
            }
            v35 = v37 & 0xFE;
          }
          NtfsReleaseFcbEx(a1, v38, 0LL);
        }
      }
      NtfsAcquireFcbTableExclusive(v33, a2, v34);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
      v11 = v35 | 0x30;
      v52 = v11;
      v9 = v59;
      v10 = a2 + 816;
LABEL_43:
      if ( a4 )
        goto LABEL_44;
      NextRestartTable = NtfsGetFirstRestartTable(v10);
      v57 = (_DWORD *)NextRestartTable;
      v14 = NextRestartTable;
    }
    else
    {
      if ( !a4 )
      {
        NtfsFreeAttributeEntry(a2, NextRestartTable);
        goto LABEL_43;
      }
LABEL_44:
      v40 = *(unsigned __int16 **)(a2 + 1024);
      if ( (v40[3] & 1) != 0 )
        NextRestartTable = (__int64)v40 + (v55 - 1) * *v40 + 24;
      else
        NextRestartTable = (__int64)v40 + v55;
      v14 = NextRestartTable;
      v57 = (_DWORD *)NextRestartTable;
      if ( NextRestartTable )
      {
        NextRestartTable = NtfsGetNextRestartTable(a2 + 816, NextRestartTable);
        v57 = (_DWORD *)NextRestartTable;
        v14 = NextRestartTable;
      }
      --v56;
    }
  }
  if ( (v11 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 816));
  if ( (v11 & 0x10) != 0 )
    NtfsReleaseFcbTable(v14, a2);
  return v9;
}
