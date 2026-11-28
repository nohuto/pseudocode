/*
 * XREFs of InitializeRestartState @ 0x1C0189BE4
 * Callers:
 *     NtfsRestartVolume @ 0x1C0189994 (NtfsRestartVolume.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000ACA8 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C000AD6C (NtfsLinkRestartTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0013298 (NtfsAllocateRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BA8 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRestartTable @ 0x1C00FE960 (NtfsInitializeRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C014BDE0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014BE20 (NtfsGetFirstRestartTable.c)
 *     LfsQueryLogFileInformation @ 0x1C01527F8 (LfsQueryLogFileInformation.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0154E44 (NtfsAddOpenAttributeForScb.c)
 *     NtfsFreeRestartTable @ 0x1C0159E00 (NtfsFreeRestartTable.c)
 *     LfsReadLogRecord @ 0x1C0177CAC (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0178AD8 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0178EB4 (LfsTerminateLogQuery.c)
 *     LfsReadRestartArea @ 0x1C018AB00 (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C01A394C (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FE454 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C02405DC (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, void *a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  unsigned int *PoolWithTag; // r12
  _BYTE *v13; // rbx
  LONGLONG v14; // rax
  LONGLONG *v15; // rcx
  unsigned __int16 *k; // r10
  __int64 v17; // r8
  unsigned __int16 *v18; // r9
  __int16 v19; // r11
  _BYTE *RestartTable; // r13
  unsigned int v21; // ebx
  PVOID v22; // rax
  unsigned __int16 *v23; // r13
  unsigned __int16 *v24; // rbx
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rdx
  unsigned int v30; // ebx
  PVOID v31; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v34; // rax
  unsigned __int16 *v35; // rcx
  unsigned int v36; // eax
  int v37; // ebx
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // rcx
  int v41; // edx
  SIZE_T v42; // rbx
  const void *v43; // rdi
  PVOID v44; // rax
  unsigned int v45; // edi
  _OWORD *v46; // rbx
  LONGLONG *v47; // rax
  __int64 v48; // rbx
  _OWORD *v49; // rdi
  unsigned int v50; // eax
  unsigned __int16 *v51; // rdx
  __int64 v52; // r8
  _QWORD *v53; // rcx
  unsigned __int16 *v54; // rcx
  unsigned int v55; // ecx
  unsigned int v56; // edi
  _OWORD *v57; // rbx
  _DWORD *FirstRestartTable; // rax
  __int64 v59; // rbx
  _OWORD *v60; // rax
  _QWORD *v61; // rdx
  unsigned __int16 *v62; // rcx
  unsigned int v63; // ecx
  __int64 v64; // rdx
  unsigned __int16 *v65; // r9
  __int16 v66; // r11
  __int64 v67; // r8
  unsigned __int64 v68; // rcx
  int v69; // ebx
  int v70; // esi
  int v71; // [rsp+28h] [rbp-440h]
  char v72; // [rsp+41h] [rbp-427h] BYREF
  char v73; // [rsp+42h] [rbp-426h]
  char v74; // [rsp+43h] [rbp-425h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-424h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-420h]
  void *Src; // [rsp+50h] [rbp-418h]
  _OWORD *v78; // [rsp+58h] [rbp-410h]
  LONGLONG v79; // [rsp+60h] [rbp-408h] BYREF
  _DWORD *v80; // [rsp+68h] [rbp-400h] BYREF
  LONGLONG *v81; // [rsp+70h] [rbp-3F8h]
  __int64 v82; // [rsp+78h] [rbp-3F0h]
  __int64 v83; // [rsp+80h] [rbp-3E8h]
  _BYTE *v84; // [rsp+88h] [rbp-3E0h]
  __int64 v85; // [rsp+90h] [rbp-3D8h]
  unsigned __int16 *v86[18]; // [rsp+A0h] [rbp-3C8h] BYREF
  _QWORD v87[28]; // [rsp+130h] [rbp-338h] BYREF
  _QWORD v88[28]; // [rsp+210h] [rbp-258h] BYREF
  _QWORD v89[10]; // [rsp+2F0h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+340h] [rbp-128h] BYREF

  v83 = (__int64)a4;
  v82 = a2;
  v85 = a3;
  v81 = (LONGLONG *)a5;
  Src = a6;
  memset(v86, 0, 0x58uLL);
  v79 = 0LL;
  v78 = 0LL;
  NumberOfBytes = 224;
  memset(v89, 0, sizeof(v89));
  LODWORD(v80) = 80;
  v10 = 0LL;
  v11 = 0LL;
  v72 = 0;
  NumberOfBytes_4 = 0;
  v74 = 0;
  v73 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 0x20u, *(_DWORD *)(a2 + 4900) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v84 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 232),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v72,
                       (__int64)&v79,
                       a1 + 448) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x5246744Eu);
    v84 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 232),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v72,
      (__int64)&v79,
      a1 + 448);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), (__int64)v89, &v80);
  *(_QWORD *)(a2 + 1312) = v89[4];
  *(_QWORD *)(a2 + 1320) = v89[7];
  if ( v72 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
LABEL_7:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v72 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    v13 = Src;
    goto LABEL_10;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
    goto LABEL_7;
  v69 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v69 && PoolWithTag[1] )
  {
    v13 = Src;
    *(_BYTE *)Src = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v79 = 0LL;
    goto LABEL_10;
  }
  v70 = *(_DWORD *)(a2 + 4900);
  if ( v69 != v70 )
  {
    memset(v87, 0, sizeof(v87));
    if ( v69 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v87);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v87[26];
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v70 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v87);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v87[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  v13 = Src;
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_10:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1936) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1952) = 0LL;
  v14 = *((_QWORD *)PoolWithTag + 1);
  v15 = v81;
  *v81 = v14;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v14 = v79;
  *v15 = v14;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v86,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      *v13 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v79 = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v21 = NumberOfBytes;
      v22 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1272) = v22;
      memmove(v22, RestartTable, v21);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v86);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v23 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v86,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v73 = 1;
    v24 = *(unsigned __int16 **)(a3 + 208);
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v30 = NumberOfBytes;
      v31 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v31;
      memmove(v31, v23, v30);
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v73 = 1;
    }
    else
    {
      memset(v88, 0, sizeof(v88));
      v88[26] = v23;
      if ( (unsigned __int64)*v23 - 44 > (unsigned __int64)*v24 - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v73 = 0;
        NtfsInitializeRestartTable(*v23 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v73 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v88); i; i = NtfsGetNextRestartTable((__int64)v88, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v27 = *(unsigned __int16 **)(a3 + 208);
        if ( (v27[3] & 1) != 0 )
          v28 = (__int64)v27 + (RestartTableIndex - 1) * *v27 + 24;
        else
          v28 = (__int64)v27 + RestartTableIndex;
        *(_OWORD *)v28 = *(_OWORD *)i;
        *(_QWORD *)(v28 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v28 + 24) = *(_QWORD *)(i + 7);
        v29 = *(unsigned int *)(v28 + 12);
        if ( (_DWORD)v29 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < 8 * (unsigned __int64)(unsigned int)(v29 - 1) )
          {
            *(_DWORD *)(a1 + 448) = 70;
            v83 = 0xE8001E053BLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967419, 0, v71);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E053BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967419LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967419LL);
          }
          memmove((void *)(v28 + 32), i + 9, 8 * v29);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v86);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      v80 = 0LL;
      for ( j = NtfsGetFirstRestartTable(a3); j; j = NtfsGetNextRestartTable(a3, (__int64)j) )
      {
        NextRestartTable = j;
        v80 = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v80 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v34 = *((_QWORD *)NextRestartTable + 3);
            if ( v34 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v34;
            v35 = *(unsigned __int16 **)(a3 + 208);
            v36 = (_DWORD)NextRestartTable - (_DWORD)v35;
            if ( (v35[3] & 1) != 0 )
              v36 = (v36 - 24) / *v35 + 1;
            NtfsFreeRestartTableIndex(a3, v36);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4900) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v74 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v86, (_DWORD *)(a1 + 448));
      v37 = (int)v86[8];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v86,
              v86[9],
              (unsigned int)v86[8],
              HIDWORD(v86[7]),
              **(unsigned __int16 **)(a2 + 1272),
              *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
              (_DWORD *)(a1 + 448)) )
      {
        v86[12] = (unsigned __int16 *)0xE3001E05A6LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967526, 0, v71);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05A6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967526LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967526LL);
      }
      v39 = *(unsigned __int16 *)(v38 + 14);
      v40 = *(unsigned __int16 *)(v38 + 14);
      v41 = 8 * v39 - 8;
      if ( (unsigned __int16)v39 <= 1u )
        v41 = 0;
      v42 = (unsigned int)(v37 - v41 - 40);
      NumberOfBytes = v42;
      if ( (unsigned __int16)v39 > 1u )
        v38 = v38 + 8 * v40 - 8;
      v43 = (const void *)(v38 + 40);
      v44 = ExAllocatePoolWithTag((POOL_TYPE)528, v42, 0x5246744Eu);
      *(_QWORD *)v83 = v44;
      memmove(v44, v43, v42);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v86);
    }
    if ( PoolWithTag[12] )
    {
      Src = 0LL;
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v86, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v74 = 1;
      if ( *PoolWithTag )
      {
        v56 = NumberOfBytes;
        v57 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v78 = v57;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v57;
        v78 = 0LL;
        memmove(v57, Src, v56);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
        v59 = (__int64)FirstRestartTable;
        Src = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v60 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v78 = v60;
          *v60 = 0LL;
          v60[1] = 0LL;
          v60[2] = 0LL;
          v61 = *(_QWORD **)(a2 + 4944);
          if ( *v61 != a2 + 4936 )
LABEL_88:
            __fastfail(3u);
          *(_QWORD *)v60 = a2 + 4936;
          *((_QWORD *)v60 + 1) = v61;
          *v61 = v60;
          *(_QWORD *)(a2 + 4944) = v60;
          *(_QWORD *)(v59 + 32) = v60;
          v78 = 0LL;
          v62 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v62[3] & 1) != 0 )
            v63 = ((int)v59 - (int)v62 - 24) / (unsigned int)*v62 + 1;
          else
            v63 = v59 - *(_QWORD *)(a2 + 1040);
          *(_DWORD *)(*(_QWORD *)(v59 + 32) + 16LL) = v63;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v59);
          v59 = (__int64)FirstRestartTable;
          Src = FirstRestartTable;
        }
      }
      else
      {
        v81 = 0LL;
        v45 = NumberOfBytes;
        v46 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v78 = v46;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v46;
        v78 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4928) + 208LL), Src, v45);
        v47 = (LONGLONG *)NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4928));
        v48 = (__int64)v47;
        v81 = v47;
        while ( v47 )
        {
          v49 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v78 = v49;
          *v49 = 0LL;
          v49[1] = 0LL;
          v49[2] = 0LL;
          v50 = NtfsAllocateRestartTableIndex(a2 + 832);
          *(_DWORD *)(v48 + 4) = v50;
          v51 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v51[3] & 1) != 0 )
            v52 = (__int64)v51 + (v50 - 1) * *v51 + 24;
          else
            v52 = (__int64)v51 + v50;
          Src = (void *)v52;
          v53 = *(_QWORD **)(a2 + 4944);
          if ( *v53 != a2 + 4936 )
            goto LABEL_88;
          *(_QWORD *)v49 = a2 + 4936;
          *((_QWORD *)v49 + 1) = v53;
          *v53 = v49;
          *(_QWORD *)(a2 + 4944) = v49;
          *(_QWORD *)(v52 + 32) = v49;
          v78 = 0LL;
          v54 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
          if ( (v54[3] & 1) != 0 )
            v55 = ((int)v48 - (int)v54 - 24) / (unsigned int)*v54 + 1;
          else
            v55 = v48 - *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL);
          *(_DWORD *)(*(_QWORD *)(v52 + 32) + 16LL) = v55;
          *(_DWORD *)(v52 + 4) = *(_DWORD *)(v48 + 40);
          *(_DWORD *)(v52 + 8) = *(_DWORD *)(v48 + 28);
          *(_QWORD *)(v52 + 16) = *(_QWORD *)(v48 + 8);
          *(_QWORD *)(v52 + 24) = *(_QWORD *)(v48 + 16);
          v47 = (LONGLONG *)NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4928), v48);
          v48 = (__int64)v47;
          v81 = v47;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v86);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      v74 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4900) < 2u && PoolWithTag[13] )
  {
    for ( k = *(unsigned __int16 **)v83; ; k = (unsigned __int16 *)((char *)k + k[1] + 6) )
    {
      v17 = *k;
      if ( !(_WORD)v17 )
        break;
      v18 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL);
      v19 = v18[3] & 1;
      if ( v19 )
      {
        if ( (unsigned __int16)v17 > v18[1] )
          goto LABEL_25;
      }
      else if ( (unsigned __int16)v17 < 0x18u
             || (unsigned int)v17 >= *v18 * (unsigned int)v18[1] + 24
             || (v17 - 24) % (unsigned __int64)*v18 )
      {
LABEL_25:
        *(_DWORD *)(a1 + 448) = 73;
        v86[16] = (unsigned __int16 *)0xE9001E067ELL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967742, 0, v71);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E067ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967742LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967742LL);
      }
      if ( v19 )
        v64 = (__int64)v18 + (int)((v17 - 1) * *v18) + 24;
      else
        v64 = (__int64)v18 + v17;
      if ( *(_DWORD *)v64 != -1 )
      {
        *(_DWORD *)(a1 + 448) = 74;
        v86[13] = (unsigned __int16 *)0xEA001E0687LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967751, 0, v71);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0687LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967751LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967751LL);
      }
      if ( !*(_DWORD *)(a2 + 4900) )
      {
        v65 = *(unsigned __int16 **)(a2 + 1040);
        v66 = v65[3] & 1;
        v67 = *(unsigned int *)(v64 + 4);
        if ( v66 )
        {
          if ( !(_DWORD)v67 || (unsigned int)v67 > v65[1] )
            goto LABEL_107;
        }
        else if ( (unsigned int)v67 < 0x18
               || (v68 = *v65, (unsigned int)v67 >= (unsigned int)v68 * v65[1] + 24)
               || (v67 - 24) % v68 )
        {
LABEL_107:
          *(_DWORD *)(a1 + 448) = 73;
          v86[15] = (unsigned __int16 *)0xEB001E0694LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967764, 0, v71);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0694LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967764LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967764LL);
        }
        if ( v66 )
          v64 = (__int64)v65 + ((_DWORD)v67 - 1) * (unsigned int)*v65 + 24;
        else
          v64 = (__int64)v65 + v67;
        if ( *(_DWORD *)v64 != -1 )
        {
          *(_DWORD *)(a1 + 448) = 74;
          v86[14] = (unsigned __int16 *)0xEC001E069ELL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967774, 0, v71);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E069ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967774LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967774LL);
        }
      }
      *(_WORD *)(*(_QWORD *)(v64 + 32) + 32LL) = k[1];
      *(_WORD *)(*(_QWORD *)(v64 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v64 + 32) + 32LL);
      *(_QWORD *)(*(_QWORD *)(v64 + 32) + 40LL) = k + 2;
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
