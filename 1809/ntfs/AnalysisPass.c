/*
 * XREFs of AnalysisPass @ 0x1C02043A8
 * Callers:
 *     NtfsRestartVolume @ 0x1C0171810 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000ECF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsExtendRestartTable @ 0x1C0013784 (NtfsExtendRestartTable.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024418 (NtfsFreeAttributeEntry.c)
 *     NtfsAllocateRestartTableFromIndex @ 0x1C002E738 (NtfsAllocateRestartTableFromIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsTransactionCommitted @ 0x1C0031628 (NtfsIsTransactionCommitted.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00DB4D0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C0126B5C (NtfsGetFirstRestartTable.c)
 *     NtfsCheckLogRecord @ 0x1C01BEDA4 (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C0208240 (FindDirtyPage.c)
 *     PageUpdateAnalysis @ 0x1C0209C10 (PageUpdateAnalysis.c)
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C024CD80 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C024D24C (LfsTerminateLogQuery.c)
 */

_DWORD *AnalysisPass(__int64 a1, __int64 a2, ...)
{
  __int64 v2; // r8
  struct _ERESOURCE *v3; // r12
  __int64 v6; // rdi
  _QWORD *v7; // r14
  _DWORD *v8; // rbx
  unsigned __int16 *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbx
  unsigned __int16 *v12; // r8
  __int16 v13; // r9
  _DWORD *RestartTableFromIndex; // rdx
  __int64 v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rbx
  __int64 v19; // rbx
  unsigned int v20; // ebx
  char *v21; // r11
  unsigned int i; // r10d
  __int64 v23; // rdi
  __int64 v24; // rsi
  _DWORD *FirstRestartTable; // rax
  int v26; // r10d
  unsigned int j; // ecx
  __int64 v28; // rdx
  __int64 v29; // r11
  unsigned __int16 *v30; // r10
  unsigned __int16 v31; // r9
  int v32; // eax
  SIZE_T v33; // r12
  _QWORD *PoolWithTag; // r14
  unsigned __int16 *v35; // r8
  _DWORD *v36; // rdx
  unsigned __int16 *v37; // r9
  __int16 v38; // r10
  __int64 v39; // r8
  _DWORD *v40; // rdi
  _DWORD *v41; // rbx
  __int64 RestartTableIndex; // r9
  unsigned __int16 *v43; // r8
  unsigned __int64 v44; // rcx
  _QWORD *v45; // rdx
  _DWORD *NextRestartTable; // rax
  __int64 v47; // rbx
  int v48; // edx
  _LIST_ENTRY *Flink; // rcx
  unsigned int v50; // edx
  _DWORD *k; // rax
  __int64 v52; // rcx
  _DWORD *result; // rax
  __int64 v54; // r10
  __int64 v55; // rcx
  __int64 v56; // [rsp+50h] [rbp-A8h]
  _BYTE v57[40]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v58; // [rsp+88h] [rbp-70h]
  int v59; // [rsp+98h] [rbp-60h]
  unsigned int v60; // [rsp+9Ch] [rbp-5Ch]
  unsigned int v61; // [rsp+A0h] [rbp-58h]
  unsigned __int16 *v62; // [rsp+A8h] [rbp-50h]
  _DWORD *v63; // [rsp+108h] [rbp+10h] BYREF
  __int64 v64; // [rsp+110h] [rbp+18h] BYREF
  va_list va; // [rsp+110h] [rbp+18h]
  struct _ERESOURCE *v66; // [rsp+118h] [rbp+20h]
  __int64 v67; // [rsp+120h] [rbp+28h]
  va_list va1; // [rsp+128h] [rbp+30h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v64 = va_arg(va1, _QWORD);
  v2 = v64;
  v66 = va_arg(va1, struct _ERESOURCE *);
  v67 = va_arg(va1, _QWORD);
  v3 = v66;
  v6 = *(_QWORD *)(a2 + 224);
  v56 = v6;
  v7 = (_QWORD *)v67;
  *(LARGE_INTEGER *)v67 = NtfsLarge0;
  v8 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(v6, v2, 3LL, v57, a1 + 416);
  ExAcquireResourceExclusiveLite(v3, 1u);
  while ( (unsigned __int8)LfsReadNextLogRecord(v6, v57, (__int64 *)va, v8) )
  {
    v9 = v62;
    v10 = v60;
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v57,
            v62,
            v61,
            v60,
            **(unsigned __int16 **)(a2 + 1256),
            *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
            v8) )
    {
      v67 = 0xE4001E0864LL;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968228, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE4001E0864LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968228LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968228LL);
    }
    v11 = v64;
    if ( !*v7 )
      *v7 = v64;
    if ( v59 == 1 )
    {
      v12 = *(unsigned __int16 **)(a2 + 1256);
      v13 = v12[3] & 1;
      if ( v13 )
      {
        if ( !(_DWORD)v10 || (unsigned int)v10 > v12[1] )
          goto LABEL_11;
LABEL_18:
        if ( v13 )
          RestartTableFromIndex = (_DWORD *)((char *)v12 + ((_DWORD)v10 - 1) * (unsigned int)*v12 + 24);
        else
          RestartTableFromIndex = (_DWORD *)((char *)v12 + v10);
      }
      else
      {
        if ( (unsigned int)v10 >= 0x18 )
        {
          v16 = *v12;
          if ( (unsigned int)v10 < (unsigned int)v16 * v12[1] + 24 && !((v10 - 24) % v16) )
            goto LABEL_18;
        }
LABEL_11:
        RestartTableFromIndex = 0LL;
      }
      if ( RestartTableFromIndex && *RestartTableFromIndex == -1 )
      {
        v15 = a2 + 1048;
      }
      else
      {
        v15 = a2 + 1048;
        RestartTableFromIndex = NtfsAllocateRestartTableFromIndex(a2 + 1048, v10);
        *((_BYTE *)RestartTableFromIndex + 4) = 1;
        *((_QWORD *)RestartTableFromIndex + 1) = v11;
      }
      *((_QWORD *)RestartTableFromIndex + 3) = v11;
      *((_QWORD *)RestartTableFromIndex + 2) = v11;
      if ( v9[1] == 1 )
        *((_QWORD *)RestartTableFromIndex + 3) = v58;
      v17 = *v9;
      if ( *v9 <= 0x19u )
      {
        if ( v17 == 25 )
        {
          *((_BYTE *)RestartTableFromIndex + 4) = 2;
        }
        else if ( v17 >= 2u )
        {
          if ( v17 > 9u )
          {
            if ( v17 == 10 )
            {
              if ( NtfsIsTransactionCommitted(a1, a2, v60, v11) )
              {
                v20 = v9[3] >> 4;
                v21 = (char *)v9 + v9[2];
                for ( i = 0; i < v20; i = v26 + 1 )
                {
                  v23 = *(_QWORD *)&v21[16 * i];
                  v24 = v23 + *(_QWORD *)&v21[16 * i + 8] - 1LL;
                  FirstRestartTable = NtfsGetFirstRestartTable((__int64)v3);
                  v63 = FirstRestartTable;
                  while ( FirstRestartTable )
                  {
                    for ( j = 0; j < FirstRestartTable[3]; ++j )
                    {
                      v28 = *(_QWORD *)&FirstRestartTable[2 * j + 8];
                      if ( v28 >= v23 && v28 <= v24 )
                        *(_QWORD *)&FirstRestartTable[2 * j + 8] = 0LL;
                    }
                    FirstRestartTable = NtfsGetNextRestartTable((__int64)v3, (__int64)FirstRestartTable);
                    v63 = FirstRestartTable;
                  }
                }
              }
              goto LABEL_105;
            }
            if ( v17 > 0x16u )
            {
              if ( v17 == 23 )
              {
                v18 = *((_QWORD *)v9 + 3);
                if ( (unsigned __int8)FindDirtyPage(v3, v9[6], v18, &v63) )
                {
                  v19 = (unsigned int)(v18 - v63[4]);
                  if ( *(_QWORD *)&v63[2 * v19 + 8] )
                    *(_QWORD *)&v63[2 * v19 + 8] = *((_QWORD *)v9 + 4);
                }
              }
              else
              {
                *((_QWORD *)RestartTableFromIndex + 2) = v11;
                *((_QWORD *)RestartTableFromIndex + 3) = v58;
              }
              goto LABEL_105;
            }
          }
LABEL_54:
          PageUpdateAnalysis(a1, a2, v11, v3, v9);
        }
LABEL_105:
        v7 = (_QWORD *)v67;
        goto LABEL_7;
      }
      if ( v17 == 26 )
      {
        *((_BYTE *)RestartTableFromIndex + 4) = 3;
        goto LABEL_105;
      }
      if ( v17 == 27 )
      {
        NtfsFreeRestartTableIndex(v15, v60);
        goto LABEL_105;
      }
      if ( v17 != 28 )
      {
        if ( v17 > 0x20u && v17 <= 0x25u )
          goto LABEL_54;
        goto LABEL_105;
      }
      if ( *(_DWORD *)(a2 + 4812) < 2u )
      {
        v29 = *(_QWORD *)(a2 + 4840);
        v30 = *(unsigned __int16 **)(v29 + 208);
        v31 = v9[6];
        if ( (v30[3] & 1) != 0 )
        {
          if ( !v31 || v31 > v30[1] )
            goto LABEL_59;
LABEL_67:
          v32 = 1;
        }
        else
        {
          if ( v31 >= 0x18u && v31 < *v30 * (unsigned int)v30[1] + 24 && !(((unsigned __int64)v31 - 24) % *v30) )
            goto LABEL_67;
LABEL_59:
          v32 = 0;
        }
        if ( !v32 )
        {
          NtfsExtendRestartTable(*(_QWORD *)(a2 + 4840), v31 / (unsigned int)*v30 - v30[1] + 10, -1);
          v29 = *(_QWORD *)(a2 + 4840);
        }
        v33 = v9[5];
        if ( v9[3] != **(_WORD **)(v29 + 208) )
        {
          *(_DWORD *)(a1 + 416) = 79;
          NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1968468, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x287001E0954LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1968468LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1968468LL);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
        memset(PoolWithTag, 0, 0x30uLL);
        *((_DWORD *)PoolWithTag + 4) = v9[6];
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4840), 1u);
        v35 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
        if ( (v35[3] & 1) != 0 )
          v36 = (_DWORD *)((char *)v35 + (v9[6] - 1) * *v35 + 24);
        else
          v36 = (_DWORD *)((char *)v35 + v9[6]);
        if ( *v36 == -1 )
        {
          if ( !*(_DWORD *)(a2 + 4812) )
          {
            v37 = *(unsigned __int16 **)(a2 + 1024);
            v38 = v37[3] & 1;
            v39 = (unsigned int)v36[1];
            if ( v38 )
            {
              if ( !(_DWORD)v39 || (unsigned int)v39 > v37[1] )
                goto LABEL_76;
LABEL_85:
              if ( v38 )
                v36 = (_DWORD *)((char *)v37 + ((_DWORD)v39 - 1) * (unsigned int)*v37 + 24);
              else
                v36 = (_DWORD *)((char *)v37 + v39);
            }
            else
            {
              if ( (unsigned int)v39 >= 0x18 )
              {
                v44 = *v37;
                if ( (unsigned int)v39 < (unsigned int)v44 * v37[1] + 24 && !((v39 - 24) % v44) )
                  goto LABEL_85;
              }
LABEL_76:
              v36 = 0LL;
            }
          }
          if ( v36 )
            NtfsFreeAttributeEntry(a2, (__int64)v36);
        }
        v40 = NtfsAllocateRestartTableFromIndex(*(_QWORD *)(a2 + 4840), v9[6]);
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4840));
        memmove(v40, (char *)v9 + v9[2], v9[3]);
        if ( !*(_DWORD *)(a2 + 4812) )
        {
          v41 = v40;
          RestartTableIndex = (unsigned int)NtfsAllocateRestartTableIndex(a2 + 816);
          v43 = *(unsigned __int16 **)(a2 + 1024);
          if ( (v43[3] & 1) != 0 )
            v40 = (_DWORD *)((char *)v43 + ((_DWORD)RestartTableIndex - 1) * (unsigned int)*v43 + 24);
          else
            v40 = (_DWORD *)((char *)v43 + RestartTableIndex);
          v40[1] = v41[10];
          v40[2] = v41[7];
          *((_QWORD *)v40 + 2) = *((_QWORD *)v41 + 1);
          *((_QWORD *)v40 + 3) = *((_QWORD *)v41 + 2);
          v41[1] = RestartTableIndex;
        }
        *((_QWORD *)v40 + 4) = PoolWithTag;
        v45 = *(_QWORD **)(a2 + 4856);
        if ( *v45 != a2 + 4848 )
          __fastfail(3u);
        *PoolWithTag = a2 + 4848;
        PoolWithTag[1] = v45;
        *v45 = PoolWithTag;
        *(_QWORD *)(a2 + 4856) = PoolWithTag;
        if ( (_DWORD)v33 )
        {
          *(_QWORD *)(*((_QWORD *)v40 + 4) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)528, v33, 0x5246744Eu);
          memmove(*(void **)(*((_QWORD *)v40 + 4) + 40LL), (char *)v9 + v9[4], v33);
          *(_BYTE *)(*((_QWORD *)v40 + 4) + 20LL) = 1;
        }
        else
        {
          *(_QWORD *)(*((_QWORD *)v40 + 4) + 40LL) = 0LL;
          *(_BYTE *)(*((_QWORD *)v40 + 4) + 20LL) = 0;
        }
        *(_WORD *)(*((_QWORD *)v40 + 4) + 32LL) = v33;
        *(_WORD *)(*((_QWORD *)v40 + 4) + 34LL) = v33;
        v3 = v66;
      }
      NextRestartTable = NtfsGetFirstRestartTable((__int64)v3);
      v47 = (__int64)NextRestartTable;
      v63 = NextRestartTable;
      v48 = (int)NextRestartTable;
      while ( NextRestartTable )
      {
        if ( *(_DWORD *)(v47 + 4) == v9[6] )
        {
          Flink = v3[2].SystemResourcesList.Flink;
          v50 = v48 - (_DWORD)Flink;
          if ( (BYTE6(Flink->Flink) & 1) != 0 )
            v50 = (v50 - 24) / LOWORD(Flink->Flink) + 1;
          NtfsFreeRestartTableIndex((__int64)v3, v50);
        }
        NextRestartTable = NtfsGetNextRestartTable((__int64)v3, v47);
        v47 = (__int64)NextRestartTable;
        v63 = NextRestartTable;
        v48 = (int)NextRestartTable;
      }
      goto LABEL_105;
    }
LABEL_7:
    v6 = v56;
    v8 = (_DWORD *)(a1 + 416);
  }
  LfsTerminateLogQuery(v6, v57);
  for ( k = NtfsGetFirstRestartTable((__int64)v3); k; k = NtfsGetNextRestartTable((__int64)v3, (__int64)k) )
  {
    v52 = *((_QWORD *)k + 3);
    if ( v52 && v52 < *v7 )
      *v7 = v52;
  }
  ExReleaseResourceLite(v3);
  for ( result = NtfsGetFirstRestartTable(a2 + 1048); result; result = NtfsGetNextRestartTable(v54, (__int64)result) )
  {
    v55 = *((_QWORD *)result + 1);
    if ( v55 && v55 < *v7 )
      *v7 = v55;
  }
  return result;
}
