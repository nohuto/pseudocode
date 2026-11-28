/*
 * XREFs of AnalysisPass @ 0x1C01E0D78
 * Callers:
 *     NtfsRestartVolume @ 0x1C01590C4 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000B1EC (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C001EC90 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x1C00227EC (NtfsExtendRestartTable.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C002B2E8 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 *     NtfsCheckLogRecord @ 0x1C01A380C (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C01E3C40 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C01E5458 (PageUpdateAnalysis.c)
 *     LfsReadLogRecord @ 0x1C0223438 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C022362C (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0223AA8 (LfsTerminateLogQuery.c)
 */

_DWORD *__fastcall AnalysisPass(__int64 a1, __int64 a2, LONGLONG a3, struct _ERESOURCE *a4, LARGE_INTEGER *a5)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  LONGLONG *v9; // r14
  _DWORD *v10; // rbx
  unsigned __int16 *v11; // rsi
  __int64 v12; // rdi
  char v13; // al
  unsigned __int64 v14; // rcx
  unsigned int v15; // r10d
  LONGLONG v16; // rbx
  unsigned __int16 *v17; // rdx
  __int16 v18; // r9
  _DWORD *RestartTableFromIndex; // r8
  __int64 v20; // r14
  unsigned int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rbx
  unsigned int v24; // ebx
  char *v25; // r11
  __int64 v26; // rdi
  __int64 v27; // rsi
  _DWORD *FirstRestartTable; // rax
  int v29; // r10d
  unsigned int i; // ecx
  __int64 v31; // rdx
  unsigned __int16 *v32; // r10
  unsigned __int16 v33; // r9
  SIZE_T v34; // r12
  _QWORD *PoolWithTag; // r14
  unsigned __int16 *v36; // r8
  _DWORD *v37; // rdx
  unsigned __int16 *v38; // r9
  __int16 v39; // r10
  __int64 v40; // r8
  _DWORD *v41; // rdi
  _DWORD *v42; // rbx
  __int64 RestartTableIndex; // r9
  unsigned __int16 *v44; // r8
  unsigned __int64 v45; // rcx
  _QWORD *v46; // rdx
  _DWORD *NextRestartTable; // rax
  __int64 v48; // rbx
  int v49; // edx
  _LIST_ENTRY *Flink; // rcx
  unsigned int v51; // edx
  _DWORD *j; // rax
  LONGLONG v53; // rcx
  _DWORD *result; // rax
  __int64 v55; // r10
  LONGLONG v56; // rcx
  LONGLONG v57; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v58; // [rsp+50h] [rbp-B8h]
  __int64 v59; // [rsp+58h] [rbp-B0h]
  __int64 v60; // [rsp+60h] [rbp-A8h]
  _BYTE v61[40]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v62; // [rsp+98h] [rbp-70h]
  int v63; // [rsp+A8h] [rbp-60h]
  unsigned int v64; // [rsp+ACh] [rbp-5Ch]
  unsigned int v65; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v66; // [rsp+B8h] [rbp-50h]
  _DWORD *v68; // [rsp+120h] [rbp+18h] BYREF
  struct _ERESOURCE *v69; // [rsp+128h] [rbp+20h]

  v69 = a4;
  v7 = a1;
  v57 = a3;
  v8 = *(_QWORD *)(a2 + 224);
  v59 = v8;
  v60 = v8;
  v58 = 0LL;
  v9 = (LONGLONG *)a5;
  *a5 = NtfsLarge0;
  v10 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(v8, a3, 3LL, v61, a1 + 416);
  ExAcquireResourceExclusiveLite(a4, 1u);
  while ( (unsigned __int8)LfsReadNextLogRecord(v8, v61, &v57, v10) )
  {
    v11 = v66;
    v12 = v64;
    v13 = NtfsCheckLogRecord(
            a2,
            (__int64)v61,
            v66,
            v65,
            v64,
            **(unsigned __int16 **)(a2 + 1256),
            *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
            v10);
    v15 = 0;
    if ( !v13 )
    {
      NtfsAttachCorruptionSimple(v7, 1u, 0x802u, 1968037, 0);
      NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0xE4001E07A5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225522LL, 1968037LL);
      NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 1968037LL);
    }
    v16 = v57;
    if ( !*v9 )
      *v9 = v57;
    if ( v63 == 1 )
    {
      v17 = *(unsigned __int16 **)(a2 + 1256);
      v18 = v17[3] & 1;
      if ( v18 )
      {
        v14 = (unsigned int)(v12 - 1);
        RestartTableFromIndex = (_DWORD *)((char *)v17 + (unsigned int)v14 * *v17 + 24);
      }
      else
      {
        RestartTableFromIndex = (_DWORD *)((char *)v17 + v12);
      }
      if ( v18 )
      {
        if ( !(_DWORD)v12 || (unsigned int)v12 > v17[1] )
          goto LABEL_17;
LABEL_31:
        if ( *RestartTableFromIndex != -1 )
          goto LABEL_17;
        v20 = a2 + 1048;
      }
      else
      {
        if ( (unsigned int)v12 >= 0x18 )
        {
          v14 = *v17;
          if ( (unsigned int)v12 < (unsigned int)v14 * v17[1] + 24 && !((v12 - 24) % v14) )
            goto LABEL_31;
        }
LABEL_17:
        v20 = a2 + 1048;
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1048, v12);
        *((_BYTE *)RestartTableFromIndex + 4) = 1;
        *((_QWORD *)RestartTableFromIndex + 1) = v16;
        v15 = 0;
      }
      *((_QWORD *)RestartTableFromIndex + 3) = v16;
      *((_QWORD *)RestartTableFromIndex + 2) = v16;
      if ( v11[1] == 1 )
      {
        v14 = v62;
        *((_QWORD *)RestartTableFromIndex + 3) = v62;
      }
      v21 = *v11;
      if ( v21 <= 0x19 )
      {
        if ( v21 == 25 )
        {
          *((_BYTE *)RestartTableFromIndex + 4) = 2;
        }
        else if ( v21 >= 2 )
        {
          if ( v21 > 9 )
          {
            if ( v21 == 10 )
            {
              v24 = v11[3] >> 4;
              v25 = (char *)v11 + v11[2];
              while ( v15 < v24 )
              {
                v26 = *(_QWORD *)&v25[16 * v15];
                v27 = v26 + *(_QWORD *)&v25[16 * v15 + 8] - 1LL;
                FirstRestartTable = NtfsGetFirstRestartTable((__int64)a4);
                v68 = FirstRestartTable;
                while ( FirstRestartTable )
                {
                  for ( i = 0; i < FirstRestartTable[3]; ++i )
                  {
                    v31 = *(_QWORD *)&FirstRestartTable[2 * i + 8];
                    if ( v31 >= v26 && v31 <= v27 )
                      *(_QWORD *)&FirstRestartTable[2 * i + 8] = 0LL;
                  }
                  FirstRestartTable = NtfsGetNextRestartTable((__int64)a4, (__int64)FirstRestartTable);
                  v68 = FirstRestartTable;
                }
                v15 = v29 + 1;
              }
              goto LABEL_100;
            }
            if ( v21 > 0x16 )
            {
              if ( v21 == 23 )
              {
                v22 = *((_QWORD *)v11 + 3);
                if ( (unsigned __int8)FindDirtyPage(a4, v11[6], v22, &v68) )
                {
                  v23 = (unsigned int)(v22 - v68[4]);
                  if ( *(_QWORD *)&v68[2 * v23 + 8] )
                    *(_QWORD *)&v68[2 * v23 + 8] = *((_QWORD *)v11 + 4);
                }
              }
              else
              {
                *((_QWORD *)RestartTableFromIndex + 2) = v16;
                *((_QWORD *)RestartTableFromIndex + 3) = v62;
              }
              goto LABEL_100;
            }
          }
LABEL_53:
          PageUpdateAnalysis(v14, a2, v16, a4, v11);
        }
LABEL_100:
        v9 = (LONGLONG *)a5;
        goto LABEL_10;
      }
      if ( v21 == 26 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 3;
        goto LABEL_100;
      }
      if ( v21 == 27 )
      {
        NtfsFreeRestartTableIndex(v20, v64);
        goto LABEL_100;
      }
      if ( v21 != 28 )
      {
        if ( v21 - 33 <= 4 )
          goto LABEL_53;
        goto LABEL_100;
      }
      if ( *(_DWORD *)(a2 + 4812) < 2u )
      {
        v32 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
        v33 = v11[6];
        if ( (v32[3] & 1) != 0 )
        {
          if ( v33 && v33 <= v32[1] )
            goto LABEL_63;
        }
        else if ( v33 >= 0x18u && v33 < *v32 * (unsigned int)v32[1] + 24 && !(((unsigned __int64)v33 - 24) % *v32) )
        {
          goto LABEL_63;
        }
        NtfsExtendRestartTable(*(_QWORD *)(a2 + 4840), v33 / (unsigned int)*v32 - v32[1] + 10, -1);
LABEL_63:
        v34 = v11[5];
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        v58 = PoolWithTag;
        memset(PoolWithTag, 0, 0x30uLL);
        *((_DWORD *)PoolWithTag + 4) = v11[6];
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4840), 1u);
        v36 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
        if ( (v36[3] & 1) != 0 )
          v37 = (_DWORD *)((char *)v36 + (v11[6] - 1) * *v36 + 24);
        else
          v37 = (_DWORD *)((char *)v36 + v11[6]);
        if ( *v37 == -1 )
        {
          if ( !*(_DWORD *)(a2 + 4812) )
          {
            v38 = *(unsigned __int16 **)(a2 + 1024);
            v39 = v38[3] & 1;
            v40 = (unsigned int)v37[1];
            if ( v39 )
            {
              if ( !(_DWORD)v40 || (unsigned int)v40 > v38[1] )
                goto LABEL_71;
LABEL_80:
              if ( v39 )
                v37 = (_DWORD *)((char *)v38 + ((_DWORD)v40 - 1) * (unsigned int)*v38 + 24);
              else
                v37 = (_DWORD *)((char *)v38 + v40);
            }
            else
            {
              if ( (unsigned int)v40 >= 0x18 )
              {
                v45 = *v38;
                if ( (unsigned int)v40 < (unsigned int)v45 * v38[1] + 24 && !((v40 - 24) % v45) )
                  goto LABEL_80;
              }
LABEL_71:
              v37 = 0LL;
            }
          }
          if ( v37 )
            NtfsFreeAttributeEntry(a2, (__int64)v37);
        }
        v41 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4840), v11[6]);
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4840));
        memmove(v41, (char *)v11 + v11[2], v11[3]);
        if ( !*(_DWORD *)(a2 + 4812) )
        {
          v42 = v41;
          RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(a2 + 816);
          v44 = *(unsigned __int16 **)(a2 + 1024);
          if ( (v44[3] & 1) != 0 )
            v41 = (_DWORD *)((char *)v44 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v44 + 24);
          else
            v41 = (_DWORD *)((char *)v44 + RestartTableIndex);
          v41[1] = v42[10];
          v41[2] = v42[7];
          *((_QWORD *)v41 + 2) = *((_QWORD *)v42 + 1);
          *((_QWORD *)v41 + 3) = *((_QWORD *)v42 + 2);
          v42[1] = RestartTableIndex;
        }
        *((_QWORD *)v41 + 4) = PoolWithTag;
        v46 = *(_QWORD **)(a2 + 4856);
        if ( *v46 != a2 + 4848 )
          __fastfail(3u);
        *PoolWithTag = a2 + 4848;
        PoolWithTag[1] = v46;
        *v46 = PoolWithTag;
        *(_QWORD *)(a2 + 4856) = PoolWithTag;
        v58 = 0LL;
        if ( (_DWORD)v34 )
        {
          *(_QWORD *)(*((_QWORD *)v41 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v34, 0x5246744Eu);
          memmove(*(void **)(*((_QWORD *)v41 + 4) + 40LL), (char *)v11 + v11[4], v34);
          *(_BYTE *)(*((_QWORD *)v41 + 4) + 20LL) = 1;
        }
        else
        {
          *(_QWORD *)(*((_QWORD *)v41 + 4) + 40LL) = 0LL;
          *(_BYTE *)(*((_QWORD *)v41 + 4) + 20LL) = 0;
        }
        *(_WORD *)(*((_QWORD *)v41 + 4) + 32LL) = v34;
        *(_WORD *)(*((_QWORD *)v41 + 4) + 34LL) = v34;
        v7 = a1;
      }
      NextRestartTable = NtfsGetFirstRestartTable((__int64)a4);
      v48 = (__int64)NextRestartTable;
      v68 = NextRestartTable;
      v49 = (int)NextRestartTable;
      while ( NextRestartTable )
      {
        if ( *(_DWORD *)(v48 + 4) == v11[6] )
        {
          Flink = a4[2].SystemResourcesList.Flink;
          v51 = v49 - (_DWORD)Flink;
          if ( (BYTE6(Flink->Flink) & 1) != 0 )
            v51 = (v51 - 24) / LOWORD(Flink->Flink) + 1;
          NtfsFreeRestartTableIndex((__int64)a4, v51);
        }
        NextRestartTable = NtfsGetNextRestartTable((__int64)a4, v48);
        v48 = (__int64)NextRestartTable;
        v68 = NextRestartTable;
        v49 = (int)NextRestartTable;
      }
      goto LABEL_100;
    }
LABEL_10:
    v8 = v59;
    v10 = (_DWORD *)(v7 + 416);
  }
  LfsTerminateLogQuery(v8, v61);
  for ( j = NtfsGetFirstRestartTable((__int64)a4); j; j = NtfsGetNextRestartTable((__int64)a4, (__int64)j) )
  {
    v53 = *((_QWORD *)j + 3);
    if ( v53 && v53 < *v9 )
      *v9 = v53;
  }
  ExReleaseResourceLite(a4);
  for ( result = NtfsGetFirstRestartTable(a2 + 1048); result; result = NtfsGetNextRestartTable(v55, (__int64)result) )
  {
    v56 = *((_QWORD *)result + 1);
    if ( v56 && v56 < *v9 )
      *v9 = v56;
  }
  return result;
}
