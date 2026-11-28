/*
 * XREFs of InitializeRestartState @ 0x1C01592F8
 * Callers:
 *     NtfsRestartVolume @ 0x1C01590C4 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000B1EC (NtfsAllocateRestartTableIndex.c)
 *     InitializeNewTable @ 0x1C000B7E0 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C000B8A8 (NtfsLinkRestartTable.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00CA338 (NtfsFreeRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00CA3D0 (NtfsInitializeRestartTable.c)
 *     LfsQueryLogFileInformation @ 0x1C0112864 (LfsQueryLogFileInformation.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0115B8C (NtfsAddOpenAttributeForScb.c)
 *     LfsReadRestartArea @ 0x1C015A164 (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C015D008 (NtfsUpdateOatVersion.c)
 *     NtfsCheckLogRecord @ 0x1C01A380C (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A6C74 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C01E5890 (ReadRestartTable.c)
 *     LfsReadLogRecord @ 0x1C0223438 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0223AA8 (LfsTerminateLogQuery.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, _BYTE *a6)
{
  _BYTE *v10; // rbx
  unsigned int *PoolWithTag; // r12
  LONGLONG v12; // rax
  __int64 RestartTable; // rdi
  unsigned __int16 *i; // r10
  unsigned __int16 v15; // r8
  unsigned __int16 *v16; // r9
  __int16 v17; // r11
  unsigned int v18; // ebx
  PVOID v19; // rax
  unsigned __int16 *v20; // rcx
  _DWORD *FirstRestartTable; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // ebx
  PVOID v27; // rax
  _DWORD *NextRestartTable; // rbx
  __int64 v29; // rax
  unsigned __int16 *v30; // rcx
  unsigned int v31; // edx
  int v32; // ebx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rcx
  int v36; // edx
  SIZE_T v37; // rbx
  PVOID v38; // rax
  bool v39; // zf
  _QWORD *v40; // rbx
  _DWORD *v41; // rax
  __int64 v42; // rdi
  _QWORD *v43; // r13
  unsigned int v44; // eax
  unsigned __int16 *v45; // rdx
  __int64 v46; // r8
  _QWORD *v47; // rcx
  unsigned __int16 *v48; // rdx
  unsigned int v49; // ecx
  _QWORD *v50; // rbx
  _DWORD *v51; // rax
  __int64 v52; // rbx
  int v53; // r13d
  __int64 *v54; // rcx
  unsigned __int16 *v55; // rcx
  unsigned int v56; // r13d
  __int64 v57; // rdx
  unsigned __int16 *v58; // r9
  __int16 v59; // r11
  __int64 v60; // r8
  unsigned __int64 v61; // rcx
  int v62; // eax
  int v63; // ecx
  int v64; // [rsp+28h] [rbp-440h]
  char v65; // [rsp+41h] [rbp-427h] BYREF
  char v66; // [rsp+42h] [rbp-426h]
  char v67; // [rsp+43h] [rbp-425h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-424h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-420h]
  void *Src; // [rsp+50h] [rbp-418h]
  _QWORD *v71; // [rsp+58h] [rbp-410h]
  _DWORD *v72; // [rsp+60h] [rbp-408h] BYREF
  _QWORD v73[2]; // [rsp+68h] [rbp-400h] BYREF
  __int64 v74; // [rsp+78h] [rbp-3F0h]
  _BYTE *v75; // [rsp+80h] [rbp-3E8h]
  _DWORD *v76; // [rsp+88h] [rbp-3E0h]
  __int64 v77; // [rsp+90h] [rbp-3D8h]
  _QWORD v78[18]; // [rsp+A0h] [rbp-3C8h] BYREF
  _BYTE v79[208]; // [rsp+130h] [rbp-338h] BYREF
  __int64 v80; // [rsp+200h] [rbp-268h]
  _BYTE v81[208]; // [rsp+210h] [rbp-258h] BYREF
  __int64 v82; // [rsp+2E0h] [rbp-188h]
  char v83[32]; // [rsp+2F0h] [rbp-178h] BYREF
  __int64 v84; // [rsp+310h] [rbp-158h]
  __int64 v85; // [rsp+328h] [rbp-140h]
  _BYTE P[224]; // [rsp+340h] [rbp-128h] BYREF

  v74 = (__int64)a4;
  v73[1] = a2;
  v77 = a3;
  v10 = a6;
  Src = a6;
  memset(v78, 0, 0x58uLL);
  v73[0] = 0LL;
  v71 = 0LL;
  NumberOfBytes = 224;
  LODWORD(v72) = 80;
  v65 = 0;
  NumberOfBytes_4 = 0;
  v67 = 0;
  v66 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 396) + 32, 0x20u, *(_DWORD *)(a2 + 4812) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v75 = P;
  if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
  {
    if ( (unsigned int)LfsReadRestartArea(
                         *(_QWORD *)(a2 + 224),
                         (unsigned int)&NumberOfBytes,
                         (unsigned int)P,
                         (unsigned int)&v65,
                         (__int64)v73,
                         a1 + 416) == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x5246744Eu);
      v75 = PoolWithTag;
      LfsReadRestartArea(
        *(_QWORD *)(a2 + 224),
        (unsigned int)&NumberOfBytes,
        (_DWORD)PoolWithTag,
        (unsigned int)&v65,
        (__int64)v73,
        a1 + 416);
    }
    v10 = Src;
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), (__int64)v83, &v72);
  *(_QWORD *)(a2 + 1296) = v84;
  *(_QWORD *)(a2 + 1304) = v85;
  if ( v65 )
  {
    Src = (void *)*((_QWORD *)PoolWithTag + 8);
    v72 = (_DWORD *)*((_QWORD *)PoolWithTag + 11);
    goto LABEL_8;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_8:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v65 )
    {
      *((_QWORD *)PoolWithTag + 8) = Src;
      *((_QWORD *)PoolWithTag + 11) = v72;
    }
    goto LABEL_10;
  }
  v62 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v62 && PoolWithTag[1] )
  {
    *v10 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v73[0] = 0LL;
    goto LABEL_10;
  }
  v63 = *(_DWORD *)(a2 + 4812);
  if ( v62 != v63 )
  {
    if ( v62 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v79);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
      *(_QWORD *)(a2 + 1256) = v80;
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1024));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v63 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v79);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
      *(_QWORD *)(a2 + 1256) = v80;
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1024));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_10:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1920) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1928) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1936) = 0LL;
  v12 = *((_QWORD *)PoolWithTag + 1);
  a5->QuadPart = v12;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v12 = v73[0];
  a5->QuadPart = v12;
  LODWORD(RestartTable) = 0;
  if ( PoolWithTag[15] )
  {
    RestartTable = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 5), (unsigned int)v78, (__int64)&NumberOfBytes);
    if ( (*(_BYTE *)(RestartTable + 6) & 1) != 0 && *PoolWithTag < 2 )
    {
      *v10 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      LODWORD(RestartTable) = 0;
      v73[0] = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
      v18 = NumberOfBytes;
      v19 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1256) = v19;
      memmove(v19, (const void *)RestartTable, v18);
      LODWORD(RestartTable) = 0;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v78);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    RestartTable = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 4), (unsigned int)v78, (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v66 = 1;
    v20 = *(unsigned __int16 **)(a3 + 208);
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v26 = NumberOfBytes;
      v27 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v27;
      memmove(v27, (const void *)RestartTable, v26);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v66 = 1;
      LODWORD(RestartTable) = 0;
    }
    else
    {
      v82 = RestartTable;
      if ( (unsigned __int64)*(unsigned __int16 *)RestartTable - 44 > (unsigned __int64)*v20 - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v66 = 0;
        NtfsInitializeRestartTable(*(unsigned __int16 *)RestartTable - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v66 = 1;
      }
      FirstRestartTable = NtfsGetFirstRestartTable((__int64)v81);
      LODWORD(RestartTable) = 0;
      while ( FirstRestartTable )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v23 = *(unsigned __int16 **)(a3 + 208);
        if ( (v23[3] & 1) != 0 )
          v24 = (__int64)v23 + (RestartTableIndex - 1) * *v23 + 24;
        else
          v24 = (__int64)v23 + RestartTableIndex;
        *(_OWORD *)v24 = *(_OWORD *)FirstRestartTable;
        *(_QWORD *)(v24 + 16) = *(_QWORD *)(FirstRestartTable + 5);
        *(_QWORD *)(v24 + 24) = *(_QWORD *)(FirstRestartTable + 7);
        v25 = *(unsigned int *)(v24 + 12);
        if ( (_DWORD)v25 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v25 - 1) )
          {
            *(_DWORD *)(a1 + 416) = 70;
            v74 = 0xE8001E0548LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967432, 0, v64);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0548LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967432LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967432LL);
          }
          memmove((void *)(v24 + 32), FirstRestartTable + 9, 8 * v25);
        }
        FirstRestartTable = NtfsGetNextRestartTable((__int64)v81, (__int64)FirstRestartTable);
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v78);
    if ( *(_DWORD *)(a2 + 348) > 0x1000u )
    {
      for ( RestartTable = (__int64)NtfsGetFirstRestartTable(a3);
            RestartTable;
            RestartTable = (__int64)NtfsGetNextRestartTable(a3, RestartTable) )
      {
        NextRestartTable = (_DWORD *)RestartTable;
        v72 = (_DWORD *)RestartTable;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v72 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == *(_DWORD *)(RestartTable + 4)
            && *((_QWORD *)NextRestartTable + 2) == *(_QWORD *)(RestartTable + 16) )
          {
            v29 = *((_QWORD *)NextRestartTable + 3);
            if ( v29 < *(_QWORD *)(RestartTable + 24) )
              *(_QWORD *)(RestartTable + 24) = v29;
            v30 = *(unsigned __int16 **)(a3 + 208);
            v31 = (_DWORD)NextRestartTable - (_DWORD)v30;
            if ( (v30[3] & 1) != 0 )
              v31 = (v31 - 24) / *v30 + 1;
            NtfsFreeRestartTableIndex(a3, v31);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4812) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
    v67 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] != (_DWORD)RestartTable )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 224), *((_QWORD *)PoolWithTag + 3), 2LL, v78, a1 + 416);
      v32 = v78[8];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v78,
                               v78[9],
                               v78[8],
                               HIDWORD(v78[7]),
                               **(unsigned __int16 **)(a2 + 1256),
                               *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
                               a1 + 416) )
      {
        v78[12] = 0xE3001E05B3LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967539, RestartTable, v64);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05B3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967539LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967539LL);
      }
      v34 = *(unsigned __int16 *)(v33 + 14);
      v35 = *(unsigned __int16 *)(v33 + 14);
      v36 = 8 * v34 - 8;
      if ( (unsigned __int16)v34 <= 1u )
        v36 = RestartTable;
      v37 = (unsigned int)(v32 - v36 - 40);
      NumberOfBytes = v37;
      if ( (unsigned __int16)v34 > 1u )
        v33 = v33 + 8 * v35 - 8;
      RestartTable = v33 + 40;
      v38 = ExAllocatePoolWithTag((POOL_TYPE)528, v37, 0x5246744Eu);
      *(_QWORD *)v74 = v38;
      memmove(v38, (const void *)RestartTable, v37);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v78);
      LODWORD(RestartTable) = 0;
    }
    if ( PoolWithTag[12] == (_DWORD)RestartTable )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
      v67 = 1;
    }
    else
    {
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v78, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
      v67 = 1;
      v39 = *PoolWithTag == (_DWORD)RestartTable;
      RestartTable = NumberOfBytes;
      if ( v39 )
      {
        v40 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v71 = v40;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4840) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) = v40;
        v71 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4840) + 208LL), Src, (unsigned int)RestartTable);
        v41 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4840));
        v42 = (__int64)v41;
        v76 = v41;
        while ( v41 )
        {
          v43 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v71 = v43;
          memset(v43, 0, 0x30uLL);
          v44 = NtfsAllocateRestartTableIndex(a2 + 816);
          *(_DWORD *)(v42 + 4) = v44;
          v45 = *(unsigned __int16 **)(a2 + 1024);
          if ( (v45[3] & 1) != 0 )
            v46 = (__int64)v45 + (v44 - 1) * *v45 + 24;
          else
            v46 = (__int64)v45 + v44;
          Src = (void *)v46;
          v47 = *(_QWORD **)(a2 + 4856);
          if ( *v47 != a2 + 4848 )
            __fastfail(3u);
          *v43 = a2 + 4848;
          v43[1] = v47;
          *v47 = v43;
          *(_QWORD *)(a2 + 4856) = v43;
          *(_QWORD *)(v46 + 32) = v43;
          v71 = 0LL;
          v48 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
          if ( (v48[3] & 1) != 0 )
            v49 = ((int)v42 - (int)v48 - 24) / (unsigned int)*v48 + 1;
          else
            v49 = v42 - (_DWORD)v48;
          *((_DWORD *)v43 + 4) = v49;
          *(_DWORD *)(v46 + 4) = *(_DWORD *)(v42 + 40);
          *(_DWORD *)(v46 + 8) = *(_DWORD *)(v42 + 28);
          *(_QWORD *)(v46 + 16) = *(_QWORD *)(v42 + 8);
          *(_QWORD *)(v46 + 24) = *(_QWORD *)(v42 + 16);
          v41 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4840), v42);
          v42 = (__int64)v41;
          v76 = v41;
        }
        LODWORD(RestartTable) = 0;
      }
      else
      {
        v50 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v71 = v50;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1024), 0);
        *(_QWORD *)(a2 + 1024) = v50;
        v71 = 0LL;
        memmove(v50, Src, RestartTable);
        v51 = NtfsGetFirstRestartTable(a2 + 816);
        v52 = (__int64)v51;
        Src = v51;
        v53 = (int)v51;
        LODWORD(RestartTable) = 0;
        while ( v51 )
        {
          RestartTable = (__int64)ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v71 = (_QWORD *)RestartTable;
          memset((void *)RestartTable, 0, 0x30uLL);
          v54 = *(__int64 **)(a2 + 4856);
          if ( *v54 != a2 + 4848 )
            __fastfail(3u);
          *(_QWORD *)RestartTable = a2 + 4848;
          *(_QWORD *)(RestartTable + 8) = v54;
          *v54 = RestartTable;
          *(_QWORD *)(a2 + 4856) = RestartTable;
          *(_QWORD *)(v52 + 32) = RestartTable;
          LODWORD(RestartTable) = 0;
          v71 = 0LL;
          v55 = *(unsigned __int16 **)(a2 + 1024);
          v56 = v53 - (_DWORD)v55;
          if ( (v55[3] & 1) != 0 )
            v56 = (v56 - 24) / *v55 + 1;
          *(_DWORD *)(*(_QWORD *)(v52 + 32) + 16LL) = v56;
          v51 = NtfsGetNextRestartTable(a2 + 816, v52);
          v52 = (__int64)v51;
          Src = v51;
          v53 = (int)v51;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v78);
    }
  }
  if ( *(_DWORD *)(a2 + 4812) < 2u && PoolWithTag[13] != (_DWORD)RestartTable )
  {
    for ( i = *(unsigned __int16 **)v74; ; i = (unsigned __int16 *)((char *)i + i[1] + 6) )
    {
      v15 = *i;
      if ( !*i )
        break;
      v16 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
      v17 = v16[3] & 1;
      if ( v17 )
      {
        if ( !v15 || v15 > v16[1] )
          goto LABEL_26;
      }
      else if ( v15 < 0x18u || v15 >= *v16 * (unsigned int)v16[1] + 24 || ((unsigned __int64)v15 - 24) % *v16 )
      {
LABEL_26:
        *(_DWORD *)(a1 + 416) = 73;
        v78[16] = 0xE9001E068BLL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967755, RestartTable, v64);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E068BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967755LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967755LL);
      }
      if ( v17 )
        v57 = (__int64)v16 + (v15 - 1) * *v16 + 24;
      else
        v57 = (__int64)v16 + v15;
      if ( *(_DWORD *)v57 != -1 )
      {
        *(_DWORD *)(a1 + 416) = 74;
        v78[13] = 0xEA001E0694LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967764, RestartTable, v64);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0694LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967764LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967764LL);
      }
      if ( *(_DWORD *)(a2 + 4812) == (_DWORD)RestartTable )
      {
        v58 = *(unsigned __int16 **)(a2 + 1024);
        v59 = v58[3] & 1;
        v60 = *(unsigned int *)(v57 + 4);
        if ( v59 )
        {
          if ( !(_DWORD)v60 || (unsigned int)v60 > v58[1] )
            goto LABEL_110;
        }
        else if ( (unsigned int)v60 < 0x18
               || (v61 = *v58, (unsigned int)v60 >= (unsigned int)v61 * v58[1] + 24)
               || (v60 - 24) % v61 )
        {
LABEL_110:
          *(_DWORD *)(a1 + 416) = 73;
          v78[15] = 0xEB001E06A1LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967777, RestartTable, v64);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E06A1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967777LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967777LL);
        }
        if ( v59 )
          v57 = (__int64)v58 + ((_DWORD)v60 - 1) * (unsigned int)*v58 + 24;
        else
          v57 = (__int64)v58 + v60;
        if ( *(_DWORD *)v57 != -1 )
        {
          *(_DWORD *)(a1 + 416) = 74;
          v78[14] = 0xEC001E06ABLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967787, RestartTable, v64);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06ABLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967787LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967787LL);
        }
      }
      *(_WORD *)(*(_QWORD *)(v57 + 32) + 32LL) = i[1];
      *(_WORD *)(*(_QWORD *)(v57 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v57 + 32) + 32LL);
      *(_QWORD *)(*(_QWORD *)(v57 + 32) + 40LL) = i + 2;
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
