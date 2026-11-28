/*
 * XREFs of InitializeRestartState @ 0x1C01782E4
 * Callers:
 *     NtfsRestartVolume @ 0x1C0178094 (NtfsRestartVolume.c)
 * Callees:
 *     InitializeNewTable @ 0x1C00068B8 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C000697C (NtfsLinkRestartTable.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0013B34 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024474 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00C8020 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C8158 (NtfsGetFirstRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00C9224 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00C92C0 (NtfsFreeRestartTable.c)
 *     LfsReadLogRecord @ 0x1C0122A08 (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C01233D0 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0124008 (LfsTerminateLogQuery.c)
 *     LfsQueryLogFileInformation @ 0x1C0129F54 (LfsQueryLogFileInformation.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C013D19C (NtfsAddOpenAttributeForScb.c)
 *     LfsReadRestartArea @ 0x1C0179210 (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C017E078 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C0216B5C (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, void *a6)
{
  __int64 v10; // rbx
  unsigned int *PoolWithTag; // r12
  _BYTE *v12; // rbx
  LONGLONG v13; // rax
  unsigned __int16 *k; // r10
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // r9
  __int16 v17; // r11
  _BYTE *RestartTable; // r13
  unsigned int v19; // ebx
  PVOID v20; // rax
  unsigned __int16 *v21; // r13
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rdx
  unsigned int v27; // ebx
  PVOID v28; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v31; // rax
  unsigned __int16 *v32; // rcx
  unsigned int v33; // eax
  int v34; // ebx
  __int64 v35; // r8
  unsigned __int16 v36; // ax
  int v37; // edx
  SIZE_T v38; // rbx
  const void *v39; // rdi
  PVOID v40; // rax
  size_t v41; // rdi
  _QWORD *v42; // rbx
  _DWORD *v43; // rax
  __int64 v44; // rbx
  _QWORD *v45; // rdi
  unsigned int v46; // eax
  unsigned __int16 *v47; // rdx
  __int64 v48; // r8
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  unsigned __int16 *v51; // rcx
  unsigned int v52; // ecx
  _QWORD *v53; // rbx
  _DWORD *FirstRestartTable; // rax
  __int64 v55; // rbx
  _QWORD *v56; // rdi
  _QWORD *v57; // rcx
  unsigned __int16 *v58; // rcx
  unsigned int v59; // ecx
  __int64 v60; // rdx
  unsigned __int16 *v61; // r9
  __int16 v62; // r11
  unsigned int v63; // r8d
  int v64; // eax
  unsigned __int64 v65; // rcx
  int v66; // ebx
  int v67; // esi
  int v68; // [rsp+28h] [rbp-440h]
  char v69; // [rsp+41h] [rbp-427h] BYREF
  char v70; // [rsp+42h] [rbp-426h]
  char v71; // [rsp+43h] [rbp-425h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-424h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-420h]
  void *Src; // [rsp+50h] [rbp-418h]
  _QWORD *v75; // [rsp+58h] [rbp-410h]
  _DWORD *v76; // [rsp+60h] [rbp-408h] BYREF
  _QWORD v77[2]; // [rsp+68h] [rbp-400h] BYREF
  __int64 v78; // [rsp+78h] [rbp-3F0h]
  _BYTE *v79; // [rsp+80h] [rbp-3E8h]
  _DWORD *v80; // [rsp+88h] [rbp-3E0h]
  __int64 v81; // [rsp+90h] [rbp-3D8h]
  unsigned __int16 *v82[18]; // [rsp+A0h] [rbp-3C8h] BYREF
  _QWORD v83[28]; // [rsp+130h] [rbp-338h] BYREF
  _QWORD v84[28]; // [rsp+210h] [rbp-258h] BYREF
  _QWORD v85[10]; // [rsp+2F0h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+340h] [rbp-128h] BYREF

  v78 = (__int64)a4;
  v77[1] = a2;
  v81 = a3;
  Src = a6;
  memset(v82, 0, 0x58uLL);
  v77[0] = 0LL;
  v75 = 0LL;
  NumberOfBytes = 224;
  memset(v85, 0, sizeof(v85));
  LODWORD(v76) = 80;
  v10 = 0LL;
  v69 = 0;
  NumberOfBytes_4 = 0;
  v71 = 0;
  v70 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4828) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v79 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 232),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v69,
                       (__int64)v77,
                       a1 + 448) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x5246744Eu);
    v79 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 232),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v69,
      (__int64)v77,
      a1 + 448);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v85, &v76);
  *(_QWORD *)(a2 + 1304) = v85[4];
  *(_QWORD *)(a2 + 1312) = v85[7];
  if ( v69 )
  {
    v76 = (_DWORD *)*((_QWORD *)PoolWithTag + 8);
    v10 = *((_QWORD *)PoolWithTag + 11);
LABEL_7:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v69 )
    {
      *((_QWORD *)PoolWithTag + 8) = v76;
      *((_QWORD *)PoolWithTag + 11) = v10;
    }
    v12 = Src;
    goto LABEL_10;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
    goto LABEL_7;
  v66 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v66 && PoolWithTag[1] )
  {
    v12 = Src;
    *(_BYTE *)Src = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v77[0] = 0LL;
    goto LABEL_10;
  }
  v67 = *(_DWORD *)(a2 + 4828);
  if ( v66 != v67 )
  {
    memset(v83, 0, sizeof(v83));
    if ( v66 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v83);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1264), 0);
      *(_QWORD *)(a2 + 1264) = v83[26];
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1032));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v67 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v83);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1264), 0);
      *(_QWORD *)(a2 + 1264) = v83[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1032));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  v12 = Src;
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_10:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1928) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1936) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1944) = 0LL;
  v13 = *((_QWORD *)PoolWithTag + 1);
  a5->QuadPart = v13;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v13 = v77[0];
  a5->QuadPart = v13;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v82,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v12 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v77[0] = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1264), 0);
      v19 = NumberOfBytes;
      v20 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1264) = v20;
      memmove(v20, RestartTable, v19);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v82);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1056), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1160), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v21 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v82,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v70 = 1;
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v27 = NumberOfBytes;
      v28 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v28;
      memmove(v28, v21, v27);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v70 = 1;
    }
    else
    {
      memset(v84, 0, sizeof(v84));
      v84[26] = v21;
      if ( (unsigned __int64)*v21 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v70 = 0;
        NtfsInitializeRestartTable(*v21 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v70 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v84); i; i = NtfsGetNextRestartTable((__int64)v84, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v24 = *(unsigned __int16 **)(a3 + 208);
        if ( (v24[3] & 1) != 0 )
          v25 = (__int64)v24 + (RestartTableIndex - 1) * *v24 + 24;
        else
          v25 = (__int64)v24 + RestartTableIndex;
        *(_OWORD *)v25 = *(_OWORD *)i;
        *(_QWORD *)(v25 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v25 + 24) = *(_QWORD *)(i + 7);
        v26 = *(unsigned int *)(v25 + 12);
        if ( (_DWORD)v26 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v26 - 1) )
          {
            *(_DWORD *)(a1 + 448) = 70;
            v78 = 0xE8001E053BLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967419, 0, v68);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E053BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967419LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967419LL);
          }
          memmove((void *)(v25 + 32), i + 9, 8 * v26);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v82);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      for ( j = NtfsGetFirstRestartTable(a3); j; j = NtfsGetNextRestartTable(a3, (__int64)j) )
      {
        NextRestartTable = j;
        v76 = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v76 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v31 = *((_QWORD *)NextRestartTable + 3);
            if ( v31 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v31;
            v32 = *(unsigned __int16 **)(a3 + 208);
            v33 = (_DWORD)NextRestartTable - (_DWORD)v32;
            if ( (v32[3] & 1) != 0 )
              v33 = (v33 - 24) / *v32 + 1;
            NtfsFreeRestartTableIndex(a3, v33);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4828) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
    v71 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v82, (_DWORD *)(a1 + 448));
      v34 = (int)v82[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v82,
              v82[9],
              (unsigned int)v82[8],
              HIDWORD(v82[7]),
              **(unsigned __int16 **)(a2 + 1264),
              *(_WORD *)(*(_QWORD *)(a2 + 1264) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v82[12] = (unsigned __int16 *)0xE3001E05A6LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967526, 0, v68);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05A6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967526LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967526LL);
      }
      v36 = *(_WORD *)(v35 + 14);
      v37 = 8 * v36 - 8;
      if ( v36 <= 1u )
        v37 = 0;
      v38 = (unsigned int)(v34 - v37 - 40);
      NumberOfBytes = v38;
      if ( v36 > 1u )
        v35 = v35 + 8LL * v36 - 8;
      v39 = (const void *)(v35 + 40);
      v40 = ExAllocatePoolWithTag((POOL_TYPE)528, v38, 0x5246744Eu);
      *(_QWORD *)v78 = v40;
      memmove(v40, v39, v38);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v82);
    }
    if ( PoolWithTag[12] )
    {
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v82, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
      v71 = 1;
      v41 = NumberOfBytes;
      if ( *PoolWithTag )
      {
        v53 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v75 = v53;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1032), 0);
        *(_QWORD *)(a2 + 1032) = v53;
        v75 = 0LL;
        memmove(v53, Src, v41);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 824);
        v55 = (__int64)FirstRestartTable;
        Src = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v56 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v75 = v56;
          memset(v56, 0, 0x30uLL);
          v57 = *(_QWORD **)(a2 + 4872);
          if ( *v57 != a2 + 4864 )
            __fastfail(3u);
          *v56 = a2 + 4864;
          v56[1] = v57;
          *v57 = v56;
          *(_QWORD *)(a2 + 4872) = v56;
          *(_QWORD *)(v55 + 32) = v56;
          v75 = 0LL;
          v58 = *(unsigned __int16 **)(a2 + 1032);
          if ( (v58[3] & 1) != 0 )
            v59 = ((int)v55 - (int)v58 - 24) / (unsigned int)*v58 + 1;
          else
            v59 = v55 - *(_DWORD *)(a2 + 1032);
          *(_DWORD *)(*(_QWORD *)(v55 + 32) + 16LL) = v59;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 824, v55);
          v55 = (__int64)FirstRestartTable;
          Src = FirstRestartTable;
        }
      }
      else
      {
        v42 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v75 = v42;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4856) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4856) + 208LL) = v42;
        v75 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4856) + 208LL), Src, (unsigned int)v41);
        v43 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4856));
        v44 = (__int64)v43;
        v80 = v43;
        while ( v43 )
        {
          v45 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v75 = v45;
          memset(v45, 0, 0x30uLL);
          v46 = NtfsAllocateRestartTableIndex(a2 + 824);
          *(_DWORD *)(v44 + 4) = v46;
          v47 = *(unsigned __int16 **)(a2 + 1032);
          if ( (v47[3] & 1) != 0 )
            v48 = (__int64)v47 + (v46 - 1) * *v47 + 24;
          else
            v48 = (__int64)v47 + v46;
          Src = (void *)v48;
          v49 = *(_QWORD **)(a2 + 4872);
          if ( *v49 != a2 + 4864 )
            __fastfail(3u);
          *v45 = a2 + 4864;
          v45[1] = v49;
          *v49 = v45;
          *(_QWORD *)(a2 + 4872) = v45;
          *(_QWORD *)(v48 + 32) = v45;
          v75 = 0LL;
          v50 = *(_QWORD *)(a2 + 4856);
          v51 = *(unsigned __int16 **)(v50 + 208);
          if ( (v51[3] & 1) != 0 )
            v52 = ((int)v44 - (int)v51 - 24) / (unsigned int)*v51 + 1;
          else
            v52 = v44 - *(_DWORD *)(v50 + 208);
          *(_DWORD *)(*(_QWORD *)(v48 + 32) + 16LL) = v52;
          *(_DWORD *)(v48 + 4) = *(_DWORD *)(v44 + 40);
          *(_DWORD *)(v48 + 8) = *(_DWORD *)(v44 + 28);
          *(_QWORD *)(v48 + 16) = *(_QWORD *)(v44 + 8);
          *(_QWORD *)(v48 + 24) = *(_QWORD *)(v44 + 16);
          v43 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4856), v44);
          v44 = (__int64)v43;
          v80 = v43;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v82);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 824), 1u);
      v71 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4828) < 2u && PoolWithTag[13] )
  {
    for ( k = *(unsigned __int16 **)v78; ; k = (unsigned __int16 *)((char *)k + k[1] + 6) )
    {
      v15 = *k;
      if ( !*k )
        goto LABEL_126;
      v16 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4856) + 208LL);
      v17 = v16[3] & 1;
      if ( v17 )
      {
        if ( !v15 || v15 > v16[1] )
          goto LABEL_26;
      }
      else if ( v15 < 0x18u || v15 >= *v16 * (unsigned int)v16[1] + 24 || ((unsigned __int64)v15 - 24) % *v16 )
      {
LABEL_26:
        *(_DWORD *)(a1 + 448) = 73;
        v82[16] = (unsigned __int16 *)0xE9001E067ELL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967742, 0, v68);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E067ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967742LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967742LL);
      }
      if ( v17 )
        v60 = (__int64)v16 + (v15 - 1) * *v16 + 24;
      else
        v60 = (__int64)v16 + v15;
      if ( *(_DWORD *)v60 != -1 )
      {
        *(_DWORD *)(a1 + 448) = 74;
        v82[13] = (unsigned __int16 *)0xEA001E0687LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967751, 0, v68);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0687LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967751LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967751LL);
      }
      if ( !*(_DWORD *)(a2 + 4828) )
        break;
LABEL_125:
      *(_WORD *)(*(_QWORD *)(v60 + 32) + 32LL) = k[1];
      *(_WORD *)(*(_QWORD *)(v60 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v60 + 32) + 32LL);
      *(_QWORD *)(*(_QWORD *)(v60 + 32) + 40LL) = k + 2;
    }
    v61 = *(unsigned __int16 **)(a2 + 1032);
    v62 = v61[3] & 1;
    if ( v62 )
    {
      v63 = *(_DWORD *)(v60 + 4);
      if ( !v63 || v63 > v61[1] )
      {
LABEL_109:
        v64 = 0;
LABEL_110:
        if ( !v64 )
        {
          *(_DWORD *)(a1 + 448) = 73;
          v82[14] = (unsigned __int16 *)0xEB001E0694LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967764, 0, v68);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0694LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967764LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967764LL);
        }
        if ( v62 )
          v60 = (__int64)v61 + (v63 - 1) * *v61 + 24;
        else
          v60 = (__int64)v61 + v63;
        if ( *(_DWORD *)v60 != -1 )
        {
          *(_DWORD *)(a1 + 448) = 74;
          v82[15] = (unsigned __int16 *)0xEC001E069ELL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967774, 0, v68);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E069ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967774LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967774LL);
        }
        goto LABEL_125;
      }
    }
    else
    {
      v63 = *(_DWORD *)(v60 + 4);
      if ( v63 < 0x18 )
        goto LABEL_109;
      v65 = *v61;
      if ( v63 >= (unsigned int)v65 * v61[1] + 24 || ((unsigned __int64)v63 - 24) % v65 )
        goto LABEL_109;
    }
    v64 = 1;
    goto LABEL_110;
  }
LABEL_126:
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
