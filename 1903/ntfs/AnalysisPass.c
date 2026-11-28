/*
 * XREFs of AnalysisPass @ 0x1C0215814
 * Callers:
 *     NtfsRestartVolume @ 0x1C0178094 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsExtendRestartTable @ 0x1C0006AC4 (NtfsExtendRestartTable.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0013B34 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024380 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024474 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C002D764 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00C8020 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C8158 (NtfsGetFirstRestartTable.c)
 *     LfsReadLogRecord @ 0x1C0122A08 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C01230BC (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C01233D0 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0124008 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C0216104 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C0216868 (PageUpdateAnalysis.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, __int64 a3, struct _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  __int64 v8; // r15
  __int64 v9; // r14
  LONGLONG *v10; // rsi
  __int64 v11; // rdi
  unsigned __int16 *v12; // r14
  __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int16 *v16; // r8
  __int16 v17; // r9
  _DWORD *RestartTableFromIndex; // rdx
  __int64 v19; // rsi
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  unsigned int v22; // edi
  __int64 v23; // rbx
  unsigned int i; // r11d
  __int64 v25; // rsi
  __int64 v26; // r14
  _DWORD *FirstRestartTable; // rax
  int v28; // r11d
  __int64 v29; // r10
  unsigned int j; // ecx
  __int64 v31; // rdx
  unsigned __int16 *v32; // r10
  unsigned __int16 v33; // r9
  int v34; // eax
  SIZE_T v35; // r15
  _QWORD *PoolWithTag; // rsi
  unsigned __int16 *v37; // r8
  _DWORD *v38; // rdx
  unsigned __int16 *v39; // r9
  __int16 v40; // r10
  unsigned int v41; // r8d
  int v42; // eax
  unsigned __int64 v43; // rcx
  _DWORD *v44; // rdi
  _DWORD *v45; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v47; // r8
  _QWORD *v48; // rdx
  _DWORD *NextRestartTable; // rax
  int v50; // r11d
  __int64 v51; // rbx
  _LIST_ENTRY *Flink; // rcx
  unsigned int v53; // eax
  _DWORD *k; // rax
  LONGLONG v55; // rcx
  _DWORD *result; // rax
  __int64 v57; // r11
  LONGLONG v58; // rcx
  _DWORD *v59; // [rsp+38h] [rbp-D0h]
  __int64 v60; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v61; // [rsp+50h] [rbp-B8h]
  __int64 v62; // [rsp+58h] [rbp-B0h]
  __int64 v63; // [rsp+60h] [rbp-A8h]
  _QWORD v64[19]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v66; // [rsp+120h] [rbp+18h] BYREF
  struct _ERESOURCE *v67; // [rsp+128h] [rbp+20h]

  v67 = a4;
  v8 = a1;
  memset(v64, 0, 0x58uLL);
  v60 = a3;
  v9 = *(_QWORD *)(a2 + 232);
  v62 = v9;
  v63 = v9;
  v61 = 0LL;
  v10 = (LONGLONG *)a5;
  *a5 = NtfsLarge0;
  v11 = v8 + 448;
  LfsReadLogRecord(v9, a3, 3, v64, (_DWORD *)(v8 + 448));
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( LfsReadNextLogRecord(v9, (__int64)v64, &v60, v11) )
  {
    v12 = (unsigned __int16 *)v64[9];
    v59 = (_DWORD *)v11;
    v13 = HIDWORD(v64[7]);
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v64,
            (unsigned __int16 *)v64[9],
            v64[8],
            HIDWORD(v64[7]),
            **(unsigned __int16 **)(a2 + 1264),
            *(_WORD *)(*(_QWORD *)(a2 + 1264) + 6LL),
            v59) )
    {
      NtfsAttachCorruptionSimple(v8, 1u, 0x802u, 1968024, 0);
      NtfsAttachRepairInfoPriv(v8, 0, 0LL, (_LIST_ENTRY *)0xE4001E0798LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v8, 3221225522LL, 1968024LL);
      NtfsRaiseStatusInternal(v8, -1073741774, 0, 0, 1968024LL);
    }
    v15 = v60;
    if ( !*v10 )
      *v10 = v60;
    if ( LODWORD(v64[7]) == 1 )
    {
      v16 = *(unsigned __int16 **)(a2 + 1264);
      v17 = v16[3] & 1;
      if ( v17 )
      {
        if ( !(_DWORD)v13 || (unsigned int)v13 > v16[1] )
          goto LABEL_11;
LABEL_18:
        if ( v17 )
        {
          v14 = (unsigned int)(v13 - 1);
          RestartTableFromIndex = (_DWORD *)((char *)v16 + (unsigned int)v14 * *v16 + 24);
        }
        else
        {
          RestartTableFromIndex = (_DWORD *)((char *)v16 + v13);
        }
      }
      else
      {
        if ( (unsigned int)v13 >= 0x18 )
        {
          v14 = *v16;
          if ( (unsigned int)v13 < (unsigned int)v14 * v16[1] + 24 && !((v13 - 24) % v14) )
            goto LABEL_18;
        }
LABEL_11:
        RestartTableFromIndex = 0LL;
      }
      if ( RestartTableFromIndex && *RestartTableFromIndex == -1 )
      {
        v19 = a2 + 1056;
      }
      else
      {
        v19 = a2 + 1056;
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1056, v13);
        *((_BYTE *)RestartTableFromIndex + 4) = 1;
        *((_QWORD *)RestartTableFromIndex + 1) = v15;
      }
      *((_QWORD *)RestartTableFromIndex + 3) = v15;
      *((_QWORD *)RestartTableFromIndex + 2) = v15;
      if ( v12[1] == 1 )
      {
        v14 = v64[5];
        *((_QWORD *)RestartTableFromIndex + 3) = v64[5];
      }
      v20 = *v12;
      if ( *v12 <= 0x19u )
      {
        if ( v20 == 25 )
        {
          *((_BYTE *)RestartTableFromIndex + 4) = 2;
        }
        else
        {
          v14 = 2LL;
          if ( v20 >= 2u )
          {
            if ( v20 > 9u )
            {
              v14 = 10LL;
              if ( v20 == 10 )
              {
                v22 = v12[3] >> 4;
                v23 = (__int64)v12 + v12[2];
                for ( i = 0; i < v22; i = v28 + 1 )
                {
                  v25 = *(_QWORD *)(v23 + 16LL * i);
                  v26 = v25 + *(_QWORD *)(v23 + 16LL * i + 8) - 1LL;
                  FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
                  v66 = FirstRestartTable;
                  v29 = 0LL;
                  while ( FirstRestartTable )
                  {
                    for ( j = v29; j < FirstRestartTable[3]; ++j )
                    {
                      v31 = *(_QWORD *)&FirstRestartTable[2 * j + 8];
                      if ( v31 >= v25 && v31 <= v26 )
                        *(_QWORD *)&FirstRestartTable[2 * j + 8] = v29;
                    }
                    FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)FirstRestartTable);
                    v66 = FirstRestartTable;
                  }
                }
                goto LABEL_105;
              }
              if ( v20 > 0x16u )
              {
                if ( v20 == 23 )
                {
                  if ( (unsigned __int8)FindDirtyPage(a4, v12[6], *((_QWORD *)v12 + 3), &v66) )
                  {
                    v21 = (unsigned int)(*((_DWORD *)v12 + 6) - v66[4]);
                    if ( *(_QWORD *)&v66[2 * v21 + 8] )
                      *(_QWORD *)&v66[2 * v21 + 8] = *((_QWORD *)v12 + 4);
                  }
                }
                else
                {
                  *((_QWORD *)RestartTableFromIndex + 2) = v15;
                  *((_QWORD *)RestartTableFromIndex + 3) = v64[5];
                }
                goto LABEL_105;
              }
            }
LABEL_53:
            PageUpdateAnalysis(v14, a2, v15, a4, v12);
          }
        }
LABEL_105:
        v10 = (LONGLONG *)a5;
        goto LABEL_7;
      }
      if ( v20 == 26 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 3;
        goto LABEL_105;
      }
      if ( v20 == 27 )
      {
        NtfsFreeRestartTableIndex(v19, HIDWORD(v64[7]));
        goto LABEL_105;
      }
      if ( v20 != 28 )
      {
        if ( v20 > 0x20u && v20 <= 0x25u )
          goto LABEL_53;
        goto LABEL_105;
      }
      if ( *(_DWORD *)(a2 + 4828) < 2u )
      {
        v32 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4856) + 208LL);
        v33 = v12[6];
        if ( (v32[3] & 1) != 0 )
        {
          if ( !v33 || v33 > v32[1] )
            goto LABEL_58;
LABEL_66:
          v34 = 1;
        }
        else
        {
          if ( v33 >= 0x18u && v33 < *v32 * (unsigned int)v32[1] + 24 && !(((unsigned __int64)v33 - 24) % *v32) )
            goto LABEL_66;
LABEL_58:
          v34 = 0;
        }
        if ( !v34 )
          NtfsExtendRestartTable(*(_QWORD *)(a2 + 4856), v33 / (unsigned int)*v32 - v32[1] + 10, -1);
        v35 = v12[5];
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        v61 = PoolWithTag;
        memset(PoolWithTag, 0, 0x30uLL);
        *((_DWORD *)PoolWithTag + 4) = v12[6];
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4856), 1u);
        v37 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4856) + 208LL);
        if ( (v37[3] & 1) != 0 )
          v38 = (_DWORD *)((char *)v37 + (v12[6] - 1) * *v37 + 24);
        else
          v38 = (_DWORD *)((char *)v37 + v12[6]);
        if ( *v38 == -1 )
        {
          if ( !*(_DWORD *)(a2 + 4828) )
          {
            v39 = *(unsigned __int16 **)(a2 + 1032);
            v40 = v39[3] & 1;
            if ( v40 )
            {
              v41 = v38[1];
              if ( !v41 || v41 > v39[1] )
                goto LABEL_73;
LABEL_80:
              v42 = 1;
            }
            else
            {
              v41 = v38[1];
              if ( v41 >= 0x18 )
              {
                v43 = *v39;
                if ( v41 < (unsigned int)v43 * v39[1] + 24 && !(((unsigned __int64)v41 - 24) % v43) )
                  goto LABEL_80;
              }
LABEL_73:
              v42 = 0;
            }
            if ( v42 )
            {
              if ( v40 )
                v38 = (_DWORD *)((char *)v39 + (v41 - 1) * *v39 + 24);
              else
                v38 = (_DWORD *)((char *)v39 + v41);
            }
            else
            {
              v38 = 0LL;
            }
          }
          if ( v38 )
            NtfsFreeAttributeEntry(a2, (__int64)v38);
        }
        v44 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4856), v12[6]);
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4856));
        memmove(v44, (char *)v12 + v12[2], v12[3]);
        if ( !*(_DWORD *)(a2 + 4828) )
        {
          v45 = v44;
          RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 824);
          v47 = *(unsigned __int16 **)(a2 + 1032);
          if ( (v47[3] & 1) != 0 )
            v44 = (_DWORD *)((char *)v47 + (RestartTableIndex - 1) * *v47 + 24);
          else
            v44 = (_DWORD *)((char *)v47 + RestartTableIndex);
          v44[1] = v45[10];
          v44[2] = v45[7];
          *((_QWORD *)v44 + 2) = *((_QWORD *)v45 + 1);
          *((_QWORD *)v44 + 3) = *((_QWORD *)v45 + 2);
          v45[1] = RestartTableIndex;
        }
        *((_QWORD *)v44 + 4) = PoolWithTag;
        v48 = *(_QWORD **)(a2 + 4872);
        if ( *v48 != a2 + 4864 )
          __fastfail(3u);
        *PoolWithTag = a2 + 4864;
        PoolWithTag[1] = v48;
        *v48 = PoolWithTag;
        *(_QWORD *)(a2 + 4872) = PoolWithTag;
        v61 = 0LL;
        if ( (_DWORD)v35 )
        {
          *(_QWORD *)(*((_QWORD *)v44 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v35, 0x5246744Eu);
          memmove(*(void **)(*((_QWORD *)v44 + 4) + 40LL), (char *)v12 + v12[4], v35);
          *(_BYTE *)(*((_QWORD *)v44 + 4) + 20LL) = 1;
        }
        else
        {
          *(_QWORD *)(*((_QWORD *)v44 + 4) + 40LL) = 0LL;
          *(_BYTE *)(*((_QWORD *)v44 + 4) + 20LL) = 0;
        }
        *(_WORD *)(*((_QWORD *)v44 + 4) + 32LL) = v35;
        *(_WORD *)(*((_QWORD *)v44 + 4) + 34LL) = v35;
        v8 = a1;
      }
      NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
      v51 = (__int64)NextRestartTable;
      v66 = NextRestartTable;
      while ( NextRestartTable )
      {
        if ( *(_DWORD *)(v51 + 4) == v12[6] )
        {
          Flink = a4[2].SystemResourcesList.Flink;
          v53 = v51 - (_DWORD)Flink;
          if ( ((unsigned __int8)v50 & BYTE6(Flink->Flink)) != 0 )
            v53 = v50 + (v53 - 24) / LOWORD(Flink->Flink);
          NtfsFreeRestartTableIndex((__int64)a4, v53);
        }
        NextRestartTable = NtfsGetNextRestartTable((__int64)a4, v51);
        v51 = (__int64)NextRestartTable;
        v66 = NextRestartTable;
        v50 = 1;
      }
      goto LABEL_105;
    }
LABEL_7:
    v9 = v62;
    v11 = v8 + 448;
  }
  LfsTerminateLogQuery(v9, v64);
  for ( k = NtfsGetFirstRestartTable((__int64)a4); k; k = NtfsGetNextRestartTable((__int64)a4, (__int64)k) )
  {
    v55 = *((_QWORD *)k + 3);
    if ( v55 && v55 < *v10 )
      *v10 = v55;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1056); result; result = NtfsGetNextRestartTable(v57, (__int64)result) )
  {
    v58 = *((_QWORD *)result + 1);
    if ( v58 && v58 < *v10 )
      *v10 = v58;
  }
  return result;
}
