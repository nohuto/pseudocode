/*
 * XREFs of NtfsFlushLsnStreamsReal @ 0x1C0028DCC
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C0028C10 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushLsnStreams @ 0x1C01502B0 (NtfsFlushLsnStreams.c)
 * Callees:
 *     NtfsFreeAttributeEntry @ 0x1C0001FF4 (NtfsFreeAttributeEntry.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextRestartTable @ 0x1C00BCD40 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00BCE78 (NtfsGetFirstRestartTable.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00CA500 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsReleaseFcbTable @ 0x1C00E9DE4 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00E9FC0 (NtfsAcquireFcbTableShared.c)
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  unsigned int v9; // edi
  __int64 v10; // r14
  char v11; // bl
  __int64 FirstRestartTable; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r11
  unsigned __int16 *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // r14
  __int64 v20; // rbx
  char v21; // di
  char v22; // di
  __int64 v23; // rcx
  unsigned __int16 *v24; // r8
  __int16 v25; // r9
  __int64 v26; // rax
  char *v27; // rax
  char v28; // di
  char v29; // di
  unsigned int v30; // edx
  int v31; // eax
  unsigned __int16 *v32; // r8
  __int16 v33; // r9
  _DWORD *v34; // rdx
  __int64 v35; // rcx
  char v36; // bl
  __int64 v37; // rcx
  char v38; // di
  __int64 v39; // r14
  int v40; // edx
  unsigned __int16 *v41; // rdx
  __int64 v42; // rcx
  unsigned int v43; // eax
  unsigned int i; // eax
  __int64 v45; // rcx
  char v47; // [rsp+30h] [rbp-78h]
  char v48; // [rsp+30h] [rbp-78h]
  char v49[4]; // [rsp+34h] [rbp-74h] BYREF
  unsigned int v50; // [rsp+38h] [rbp-70h]
  int v51; // [rsp+3Ch] [rbp-6Ch]
  _DWORD *v52; // [rsp+40h] [rbp-68h]
  unsigned __int64 v53; // [rsp+48h] [rbp-60h]
  unsigned int v54; // [rsp+50h] [rbp-58h]
  __int64 v55; // [rsp+58h] [rbp-50h]
  unsigned int v56; // [rsp+60h] [rbp-48h]
  unsigned int v57; // [rsp+64h] [rbp-44h]
  _QWORD v58[3]; // [rsp+68h] [rbp-40h] BYREF

  v9 = 0;
  v54 = 0;
  v58[0] = 0LL;
  v58[1] = 0LL;
  v47 = 48;
  NtfsAcquireFcbTableExclusive(a1, a2);
  v10 = a2 + 824;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
  v11 = 48;
  if ( a4 )
    v51 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 1032) + 4LL) >> 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 824);
  v14 = FirstRestartTable;
  v52 = (_DWORD *)FirstRestartTable;
  while ( FirstRestartTable && (!a4 || v51) )
  {
    v15 = *(unsigned __int16 **)(a2 + 1032);
    v16 = v14 - (_DWORD)v15;
    if ( (v15[3] & 1) != 0 )
      v16 = (v16 - 24) / *v15 + 1;
    v50 = v16;
    v13 = *(_QWORD *)(*(_QWORD *)(v14 + 32) + 24LL);
    v53 = v13;
    if ( v13 )
    {
      v17 = *(_QWORD *)(v13 + 168);
      v55 = v17;
      if ( !a5 || (*(_DWORD *)(v17 + 4) & 0x100) == 0 )
      {
        v18 = *(_DWORD *)(v13 + 184);
        if ( (v18 & 0x1000) == 0 )
        {
          if ( !a4 )
          {
            if ( (*(_DWORD *)(v13 + 184) & 0x1000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v13 + 184), 0x1000u);
            goto LABEL_17;
          }
          if ( (v18 & 0x800) == 0 )
          {
            if ( (*(_DWORD *)(v13 + 184) & 0x800) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v13 + 184), 0x800u);
LABEL_17:
            v19 = v55;
            if ( v55 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              v20 = v53;
            }
            else
            {
              _InterlockedAdd((volatile signed __int32 *)(v55 + 28), 1u);
              v20 = v53;
              v21 = v47 & 0xF5 | 8 | (*(_QWORD *)(v53 + 16) != 0LL ? 2 : 0);
              v19 = v55;
              while ( 1 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 824));
                v52 = 0LL;
                NtfsReleaseFcbTable(0LL, a2);
                v22 = v21 & 0xCF;
                if ( (v22 & 2) != 0 )
                {
                  NtfsAcquirePagingResourceExclusive(a1, v19, 1u);
                  for ( i = 0; ; ++i )
                  {
                    v56 = i;
                    if ( i >= 2 )
                      break;
                    v45 = *(_QWORD *)(a1 + 8LL * i + 40);
                    if ( !v45 || v45 == v19 )
                    {
                      *(_QWORD *)(a1 + 8LL * i + 40) = v19;
                      break;
                    }
                  }
                  v22 |= 1u;
                }
                NtfsAcquireExclusiveFcb(a1, v19, 0LL, 9);
                NtfsAcquireFcbTableExclusive(v23, a2);
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
                v47 = v22 | 0x30;
                v24 = *(unsigned __int16 **)(a2 + 1032);
                v25 = v24[3] & 1;
                if ( v25 )
                {
                  v13 = v50;
                  if ( !v50 || v50 > v24[1] )
                  {
LABEL_102:
                    v20 = 0LL;
                    v53 = 0LL;
                    goto LABEL_30;
                  }
                }
                else
                {
                  v13 = v50;
                  if ( v50 < 0x18 )
                    goto LABEL_102;
                  if ( v50 >= *v24 * (unsigned int)v24[1] + 24 )
                    goto LABEL_102;
                  v13 = *v24;
                  if ( ((unsigned __int64)v50 - 24) % v13 )
                    goto LABEL_102;
                }
                if ( v25 )
                {
                  v13 = v50 - 1;
                  v26 = (unsigned int)v13 * *v24 + 24LL;
                }
                else
                {
                  v26 = v50;
                }
                v27 = (char *)v24 + v26;
                v52 = v27;
                if ( *(_DWORD *)v27 != -1 || *(_QWORD *)(*((_QWORD *)v27 + 4) + 24LL) != v20 )
                  break;
                if ( (v22 & 2) != 0 || !*(_QWORD *)(v20 + 16) )
                  goto LABEL_30;
                NtfsReleaseFcbEx(a1, v19, 0);
                v21 = v22 | 0x32;
              }
              v20 = 0LL;
              v53 = 0LL;
              v52 = 0LL;
            }
LABEL_30:
            NtfsReleaseFcbTable(v13, a2);
            v28 = v47 & 0xEF;
            v48 = v47 & 0xEF;
            LODWORD(v58[0]) = 0;
            if ( v20 )
            {
              if ( v20 != *(_QWORD *)(a2 + 56)
                && (*(_DWORD *)(v20 + 496) & 0x1000040) == 0
                && (*(_BYTE *)(v20 + 184) & 0x20) != 0
                && ((*(_DWORD *)(*(_QWORD *)(v20 + 168) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v20 + 16)) )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 824));
                v29 = v28 & 0xDF;
                v52 = 0LL;
                if ( v19 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v20 + 196), 1u);
                  v29 |= 4u;
                  v20 = v53;
                }
                CcFlushCacheToLsn(*(_QWORD *)(v20 + 272) + 16LL, a6, v58);
                v30 = v54;
                if ( SLODWORD(v58[0]) < 0 )
                  v30 = v58[0];
                v54 = v30;
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
                v48 = v29 | 0x20;
              }
              v31 = *(_DWORD *)(v20 + 184);
              if ( a4 )
              {
                if ( (v31 & 0x800) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v20 + 184), 0xFFFFF7FF);
              }
              else if ( (v31 & 0x1000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v20 + 184), 0xFFFFEFFF);
              }
              if ( a4 || SLODWORD(v58[0]) < 0 && !a3 )
              {
                v19 = v55;
              }
              else
              {
                v19 = v55;
                if ( v55 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                {
                  ExReleaseResourceLite((PERESOURCE)(a2 + 824));
                  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v53 + 168), v53, 1);
                  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
                  v48 = v48 & 0xDF | 0x20;
                }
                v32 = *(unsigned __int16 **)(a2 + 1032);
                v33 = v32[3] & 1;
                if ( v33 )
                {
                  if ( v50 && v50 <= v32[1] )
                    goto LABEL_51;
                }
                else if ( v50 >= 0x18
                       && v50 < *v32 * (unsigned int)v32[1] + 24
                       && !(((unsigned __int64)v50 - 24) % *v32) )
                {
LABEL_51:
                  if ( v33 )
                    v34 = (_DWORD *)((char *)v32 + (v50 - 1) * *v32 + 24);
                  else
                    v34 = (_DWORD *)((char *)v32 + v50);
                  v52 = v34;
                  if ( *v34 == -1 )
                    NtfsFreeAttributeEntry(a2, (__int64)v34);
                  if ( v19 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
                    NtfsReleaseFcbEx(a1, *(_QWORD *)(v53 + 168), 0);
                }
              }
            }
            ExReleaseResourceLite((PERESOURCE)(a2 + 824));
            v36 = v48 & 0xDF;
            v52 = 0LL;
            if ( v19 != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
            {
              NtfsAcquireFcbTableShared(v35, a2);
              _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
              NtfsReleaseFcbTable(v37, a2);
              v36 = v48 & 0xD7;
              v38 = v48 & 0xD7;
              if ( (v48 & 4) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v53 + 196));
                v36 = v48 & 0xD3;
                v38 = v48 & 0xD3;
              }
              v49[0] = 0;
              v39 = v55;
              v40 = v55;
              if ( v53 )
                v40 = v53;
              NtfsTeardownStructures(a1, v40, (__int64)v49);
              if ( !v49[0] )
              {
                if ( (v36 & 1) != 0 )
                {
                  v42 = v39;
                  if ( *(_WORD *)v39 != 1794 )
                    v42 = *(_QWORD *)(v39 + 168);
                  ExReleaseResourceLite(*(PERESOURCE *)(v42 + 112));
                  if ( a1 )
                  {
                    v43 = 0;
                    v57 = 0;
                    while ( v43 < 2 )
                    {
                      if ( *(_QWORD *)(a1 + 8LL * v43 + 40) == v39 )
                        *(_QWORD *)(a1 + 8LL * v43 + 40) = 0LL;
                      v57 = ++v43;
                    }
                  }
                  v36 = v38 & 0xFE;
                }
                NtfsReleaseFcbEx(a1, v39, 0);
              }
            }
            NtfsAcquireFcbTableExclusive(v35, a2);
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
            v11 = v36 | 0x30;
            v47 = v11;
            v9 = v54;
            v10 = a2 + 824;
            goto LABEL_66;
          }
        }
      }
      FirstRestartTable = NtfsGetNextRestartTable(v10, v14);
      v52 = (_DWORD *)FirstRestartTable;
      v14 = FirstRestartTable;
      if ( a4 )
        goto LABEL_74;
    }
    else
    {
      if ( a4 )
        goto LABEL_70;
      NtfsFreeAttributeEntry(a2, v14);
LABEL_66:
      if ( a4 )
      {
LABEL_70:
        v41 = *(unsigned __int16 **)(a2 + 1032);
        if ( (v41[3] & 1) != 0 )
        {
          v13 = v50 - 1;
          v14 = (__int64)v41 + (unsigned int)v13 * *v41 + 24;
        }
        else
        {
          v14 = (__int64)v41 + v50;
        }
        FirstRestartTable = v14;
        v52 = (_DWORD *)v14;
        if ( v14 )
        {
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 824, v14);
          v14 = FirstRestartTable;
          v52 = (_DWORD *)FirstRestartTable;
        }
LABEL_74:
        --v51;
      }
      else
      {
        FirstRestartTable = NtfsGetFirstRestartTable(v10);
        v14 = FirstRestartTable;
        v52 = (_DWORD *)FirstRestartTable;
      }
    }
  }
  if ( (v11 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 824));
  if ( (v11 & 0x10) != 0 )
    NtfsReleaseFcbTable(v13, a2);
  return v9;
}
