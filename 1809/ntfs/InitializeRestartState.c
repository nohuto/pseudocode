/*
 * XREFs of InitializeRestartState @ 0x1C0171A58
 * Callers:
 *     NtfsRestartVolume @ 0x1C0171810 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C000C5E4 (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000ECF0 (NtfsAllocateRestartTableIndex.c)
 *     InitializeNewTable @ 0x1C001345C (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C0013560 (NtfsLinkRestartTable.c)
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     RtlULongMult @ 0x1C003FC20 (RtlULongMult.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00DB4D0 (NtfsGetNextRestartTable.c)
 *     LfsQueryLogFileInformation @ 0x1C00E26AC (LfsQueryLogFileInformation.c)
 *     NtfsInitializeRestartTable @ 0x1C00E9A3C (NtfsInitializeRestartTable.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01268BC (NtfsAddOpenAttributeForScb.c)
 *     NtfsGetFirstRestartTable @ 0x1C0126B5C (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C0127ED8 (NtfsFreeRestartTable.c)
 *     LfsReadRestartArea @ 0x1C01732AC (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C0177BEC (NtfsUpdateOatVersion.c)
 *     NtfsCheckLogRecord @ 0x1C01BEDA4 (NtfsCheckLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C020A35C (ReadRestartTable.c)
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C024D24C (LfsTerminateLogQuery.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, _BYTE *a6)
{
  _QWORD *p_QuadPart; // rbx
  unsigned int *PoolWithTag; // r12
  int v12; // eax
  int v13; // ecx
  void *v14; // rax
  _BYTE *RestartTable; // rax
  unsigned int v16; // ecx
  unsigned int v17; // ebx
  PVOID v18; // rax
  unsigned __int16 *v19; // rbx
  unsigned __int16 v20; // dx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v22; // rdx
  __int64 v23; // r10
  int v24; // r11d
  __int64 v25; // r10
  unsigned int v26; // r11d
  unsigned int v27; // ebx
  PVOID v28; // rax
  _DWORD *FirstRestartTable; // r10
  int v30; // ecx
  __int64 v31; // r10
  _DWORD *v32; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v34; // rax
  unsigned __int16 *v35; // rcx
  unsigned int v36; // edx
  int v37; // ebx
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // rdx
  int v41; // ecx
  unsigned int v42; // ecx
  const void *v43; // rdi
  unsigned int v44; // ebx
  PVOID v45; // rax
  unsigned __int16 *v46; // r13
  size_t v47; // rdi
  _QWORD *v48; // rbx
  _DWORD *v49; // rax
  __int64 v50; // rbx
  _QWORD *v51; // rdi
  unsigned int v52; // eax
  unsigned __int16 *v53; // rdx
  __int64 v54; // r8
  _QWORD *v55; // rcx
  unsigned __int16 *v56; // rdx
  unsigned int v57; // ecx
  _QWORD *v58; // rbx
  _DWORD *v59; // rax
  __int64 v60; // rbx
  int v61; // r13d
  _QWORD *v62; // rdi
  _QWORD *v63; // rcx
  unsigned __int16 *v64; // rcx
  unsigned int v65; // r13d
  ULONG v66; // edi
  unsigned __int16 *v67; // rbx
  unsigned __int16 v68; // r9
  int v69; // r10d
  __int64 v70; // r11
  unsigned __int16 *v71; // r8
  __int16 v72; // r10
  unsigned __int16 v73; // ax
  __int64 v74; // rdx
  unsigned __int16 *v75; // r9
  __int16 v76; // r10
  __int64 v77; // r8
  unsigned __int64 v78; // rcx
  int v79; // [rsp+28h] [rbp-4C0h]
  char v80; // [rsp+41h] [rbp-4A7h] BYREF
  char v81; // [rsp+42h] [rbp-4A6h]
  char v82; // [rsp+43h] [rbp-4A5h]
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-4A4h] BYREF
  char NumberOfBytes_4; // [rsp+48h] [rbp-4A0h]
  ULONG v85[2]; // [rsp+50h] [rbp-498h] BYREF
  _QWORD *v86; // [rsp+58h] [rbp-490h]
  void *Src; // [rsp+60h] [rbp-488h] BYREF
  ULONG v88; // [rsp+68h] [rbp-480h] BYREF
  ULONG pulResult[2]; // [rsp+70h] [rbp-478h] BYREF
  ULONG ulAddend[2]; // [rsp+78h] [rbp-470h] BYREF
  int v91; // [rsp+80h] [rbp-468h] BYREF
  ULONG v92; // [rsp+84h] [rbp-464h]
  __int64 v93; // [rsp+88h] [rbp-460h]
  __int64 v94; // [rsp+90h] [rbp-458h]
  _BYTE *v95; // [rsp+98h] [rbp-450h]
  unsigned __int16 *v96; // [rsp+A0h] [rbp-448h]
  __int64 v97; // [rsp+B0h] [rbp-438h]
  _QWORD v98[30]; // [rsp+C0h] [rbp-428h] BYREF
  _BYTE v99[208]; // [rsp+1B0h] [rbp-338h] BYREF
  __int64 v100; // [rsp+280h] [rbp-268h]
  _BYTE v101[208]; // [rsp+290h] [rbp-258h] BYREF
  unsigned __int16 *v102; // [rsp+360h] [rbp-188h]
  char v103[32]; // [rsp+370h] [rbp-178h] BYREF
  __int64 v104; // [rsp+390h] [rbp-158h]
  __int64 v105; // [rsp+3A8h] [rbp-140h]
  _BYTE P[224]; // [rsp+3C0h] [rbp-128h] BYREF

  v94 = (__int64)a4;
  v93 = a2;
  v97 = a3;
  p_QuadPart = &a5->QuadPart;
  *(_QWORD *)v85 = a5;
  *(_QWORD *)pulResult = a6;
  memset(v98, 0, 0x58uLL);
  Src = 0LL;
  v86 = 0LL;
  NumberOfBytes = 224;
  v91 = 80;
  v80 = 0;
  NumberOfBytes_4 = 0;
  v82 = 0;
  v81 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 396) + 32, 0x20u, *(_DWORD *)(a2 + 4812) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v95 = P;
  if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
  {
    if ( (unsigned int)LfsReadRestartArea(
                         *(_QWORD *)(a2 + 224),
                         (unsigned int)&NumberOfBytes,
                         (unsigned int)P,
                         (unsigned int)&v80,
                         (__int64)&Src,
                         a1 + 416) == -1073741789 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, NumberOfBytes, 0x5246744Eu);
      v95 = PoolWithTag;
      LfsReadRestartArea(
        *(_QWORD *)(a2 + 224),
        (unsigned int)&NumberOfBytes,
        (_DWORD)PoolWithTag,
        (unsigned int)&v80,
        (__int64)&Src,
        a1 + 416);
    }
    p_QuadPart = *(_QWORD **)v85;
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 224), (__int64)v103, &v91);
  *(_QWORD *)(a2 + 1296) = v104;
  *(_QWORD *)(a2 + 1304) = v105;
  if ( v80 )
  {
    *(_QWORD *)v85 = *((_QWORD *)PoolWithTag + 8);
    *(_QWORD *)ulAddend = *((_QWORD *)PoolWithTag + 11);
    goto LABEL_24;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_24:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v80 )
    {
      *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)v85;
      *((_QWORD *)PoolWithTag + 11) = *(_QWORD *)ulAddend;
    }
    goto LABEL_26;
  }
  v12 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v12 && PoolWithTag[1] )
  {
    *a6 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    Src = 0LL;
    goto LABEL_26;
  }
  v13 = *(_DWORD *)(a2 + 4812);
  if ( v12 != v13 )
  {
    if ( v12 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v99);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
      *(_QWORD *)(a2 + 1256) = v100;
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1024));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v13 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v99);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
      *(_QWORD *)(a2 + 1256) = v100;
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
LABEL_26:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1920) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1928) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1936) = 0LL;
  v14 = (void *)*((_QWORD *)PoolWithTag + 1);
  *p_QuadPart = v14;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v14 = Src;
  *p_QuadPart = v14;
  LODWORD(p_QuadPart) = 0;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v98,
                              (__int64)&NumberOfBytes);
    Src = RestartTable;
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      **(_BYTE **)pulResult = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      Src = 0LL;
    }
    else
    {
      v16 = 48;
      if ( *PoolWithTag != 2 )
        v16 = 40;
      if ( *(unsigned __int16 *)RestartTable < v16 )
      {
        *(_DWORD *)(a1 + 416) = 80;
        v94 = 0x28B001E04FALL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967354, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28B001E04FALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967354LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967354LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a2 + 1256), 0);
      v17 = NumberOfBytes;
      v18 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1256) = v18;
      memmove(v18, Src, v17);
      LODWORD(p_QuadPart) = 0;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v98);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1048), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1152), 1u);
  NumberOfBytes_4 = 1;
  if ( PoolWithTag[14] )
  {
    v19 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v98,
                                (__int64)&NumberOfBytes);
    Src = v19;
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v81 = 1;
    v20 = *v19;
    if ( *PoolWithTag )
    {
      if ( v20 < 0x28u )
      {
        *(_DWORD *)(a1 + 416) = 70;
        v98[13] = 0x117001E0596LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967510, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x117001E0596LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967510LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967510LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v27 = NumberOfBytes;
      v28 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v28;
      memmove(v28, Src, v27);
      FirstRestartTable = NtfsGetFirstRestartTable(a3);
      LODWORD(p_QuadPart) = 0;
      while ( FirstRestartTable )
      {
        v30 = FirstRestartTable[3];
        if ( !v30
          || RtlULongMult(v30 - 1, 8u, ulAddend) < 0
          || RtlULongAdd(0x28u, ulAddend[0], v85) < 0
          || **(unsigned __int16 **)(a3 + 208) < v85[0] )
        {
          *(_DWORD *)(a1 + 416) = 70;
          v98[14] = 0x118001E05B8LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967544, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x118001E05B8LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967544LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967544LL);
        }
        FirstRestartTable = NtfsGetNextRestartTable(a3, v31);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      v81 = 1;
    }
    else
    {
      if ( v20 < 0x2Cu )
      {
        *(_DWORD *)(a1 + 416) = 70;
        v98[28] = 0x115001E054DLL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967437, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x115001E054DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967437LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967437LL);
      }
      v102 = v19;
      if ( (unsigned __int64)v20 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        v81 = 0;
        NtfsInitializeRestartTable(*v19 - 4, 0x20u, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
        v81 = 1;
      }
      for ( p_QuadPart = NtfsGetFirstRestartTable((__int64)v101);
            p_QuadPart;
            p_QuadPart = NtfsGetNextRestartTable((__int64)v101, (__int64)p_QuadPart) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a3);
        v22 = *(unsigned __int16 **)(a3 + 208);
        if ( (v22[3] & 1) != 0 )
          v23 = (__int64)v22 + (RestartTableIndex - 1) * *v22 + 24;
        else
          v23 = (__int64)v22 + RestartTableIndex;
        *(_OWORD *)v23 = *(_OWORD *)p_QuadPart;
        *(_QWORD *)(v23 + 16) = *(_QWORD *)((char *)p_QuadPart + 20);
        *(_QWORD *)(v23 + 24) = *(_QWORD *)((char *)p_QuadPart + 28);
        v24 = *(_DWORD *)(v23 + 12);
        if ( v24 )
        {
          if ( RtlULongMult(v24 - 1, 8u, pulResult) < 0
            || (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < pulResult[0] )
          {
            *(_DWORD *)(a1 + 416) = 70;
            v98[12] = 0xE8001E0581LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967489, 0, v79);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0581LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967489LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967489LL);
          }
          memmove((void *)(v25 + 32), (char *)p_QuadPart + 36, 8LL * v26);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v98);
    if ( *(_DWORD *)(a2 + 348) > 0x1000u )
    {
      v32 = NtfsGetFirstRestartTable(a3);
      while ( v32 )
      {
        NextRestartTable = v32;
        *(_QWORD *)ulAddend = v32;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          *(_QWORD *)ulAddend = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == v32[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)v32 + 2) )
          {
            v34 = *((_QWORD *)NextRestartTable + 3);
            if ( v34 < *((_QWORD *)v32 + 3) )
              *((_QWORD *)v32 + 3) = v34;
            v35 = *(unsigned __int16 **)(a3 + 208);
            v36 = (_DWORD)NextRestartTable - (_DWORD)v35;
            if ( (v35[3] & 1) != 0 )
              v36 = (v36 - 24) / *v35 + 1;
            NtfsFreeRestartTableIndex(a3, v36);
          }
        }
        v32 = NtfsGetNextRestartTable(a3, (__int64)v32);
        LODWORD(p_QuadPart) = 0;
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4812) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
    v82 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] != (_DWORD)p_QuadPart )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 224), *((_QWORD *)PoolWithTag + 3), 2LL, v98, a1 + 416);
      v37 = v98[8];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v98,
                               v98[9],
                               v98[8],
                               HIDWORD(v98[7]),
                               **(unsigned __int16 **)(a2 + 1256),
                               *(_WORD *)(*(_QWORD *)(a2 + 1256) + 6LL),
                               a1 + 416) )
      {
        v98[15] = 0xE3001E0610LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967632, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E0610LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967632LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967632LL);
      }
      v39 = *(unsigned __int16 *)(v38 + 14);
      v40 = *(unsigned __int16 *)(v38 + 14);
      v41 = 8 * v39 - 8;
      if ( (unsigned __int16)v39 <= 1u )
        v41 = 0;
      v42 = v37 - v41 - 40;
      NumberOfBytes = v42;
      if ( (unsigned __int16)v39 > 1u )
        v38 = v38 + 8 * v40 - 8;
      v43 = (const void *)(v38 + 40);
      if ( PoolWithTag[13] > v42 )
      {
        *(_DWORD *)(a1 + 416) = 78;
        v98[16] = 0x289001E061ALL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967642, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x289001E061ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967642LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967642LL);
      }
      v44 = v42;
      v45 = ExAllocatePoolWithTag((POOL_TYPE)528, v42, 0x5246744Eu);
      *(_QWORD *)v94 = v45;
      memmove(v45, v43, v44);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v98);
      LODWORD(p_QuadPart) = 0;
    }
    if ( PoolWithTag[12] == (_DWORD)p_QuadPart )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
      v82 = 1;
    }
    else
    {
      v46 = (unsigned __int16 *)ReadRestartTable(
                                  a1,
                                  a2,
                                  *((_QWORD *)PoolWithTag + 2),
                                  (unsigned int)v98,
                                  (__int64)&NumberOfBytes);
      if ( *v46 < (unsigned int)(*PoolWithTag != 0 ? 40 : 44) )
      {
        *(_DWORD *)(a1 + 416) = 79;
        v98[17] = 0x28A001E064ALL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967690, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28A001E064ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967690LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967690LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 816), 1u);
      v82 = 1;
      v47 = NumberOfBytes;
      if ( *PoolWithTag == (_DWORD)p_QuadPart )
      {
        v48 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v86 = v48;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4840) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) = v48;
        v86 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4840) + 208LL), v46, (unsigned int)v47);
        v49 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4840));
        v50 = (__int64)v49;
        *(_QWORD *)pulResult = v49;
        while ( v49 )
        {
          v51 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v86 = v51;
          memset(v51, 0, 0x30uLL);
          v52 = NtfsAllocateRestartTableIndex(a2 + 816);
          *(_DWORD *)(v50 + 4) = v52;
          v53 = *(unsigned __int16 **)(a2 + 1024);
          if ( (v53[3] & 1) != 0 )
            v54 = (__int64)v53 + (v52 - 1) * *v53 + 24;
          else
            v54 = (__int64)v53 + v52;
          *(_QWORD *)v85 = v54;
          v55 = *(_QWORD **)(a2 + 4856);
          if ( *v55 != a2 + 4848 )
            __fastfail(3u);
          *v51 = a2 + 4848;
          v51[1] = v55;
          *v55 = v51;
          *(_QWORD *)(a2 + 4856) = v51;
          *(_QWORD *)(v54 + 32) = v51;
          v86 = 0LL;
          v56 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
          if ( (v56[3] & 1) != 0 )
            v57 = ((int)v50 - (int)v56 - 24) / (unsigned int)*v56 + 1;
          else
            v57 = v50 - (_DWORD)v56;
          *((_DWORD *)v51 + 4) = v57;
          *(_DWORD *)(v54 + 4) = *(_DWORD *)(v50 + 40);
          *(_DWORD *)(v54 + 8) = *(_DWORD *)(v50 + 28);
          *(_QWORD *)(v54 + 16) = *(_QWORD *)(v50 + 8);
          *(_QWORD *)(v54 + 24) = *(_QWORD *)(v50 + 16);
          v49 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4840), v50);
          v50 = (__int64)v49;
          *(_QWORD *)pulResult = v49;
        }
      }
      else
      {
        v58 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v86 = v58;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1024), 0);
        *(_QWORD *)(a2 + 1024) = v58;
        v86 = 0LL;
        memmove(v58, v46, v47);
        v59 = NtfsGetFirstRestartTable(a2 + 816);
        v60 = (__int64)v59;
        *(_QWORD *)v85 = v59;
        v61 = (int)v59;
        while ( v59 )
        {
          v62 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v86 = v62;
          memset(v62, 0, 0x30uLL);
          v63 = *(_QWORD **)(a2 + 4856);
          if ( *v63 != a2 + 4848 )
            __fastfail(3u);
          *v62 = a2 + 4848;
          v62[1] = v63;
          *v63 = v62;
          *(_QWORD *)(a2 + 4856) = v62;
          *(_QWORD *)(v60 + 32) = v62;
          v86 = 0LL;
          v64 = *(unsigned __int16 **)(a2 + 1024);
          v65 = v61 - (_DWORD)v64;
          if ( (v64[3] & 1) != 0 )
            v65 = (v65 - 24) / *v64 + 1;
          *((_DWORD *)v62 + 4) = v65;
          v59 = NtfsGetNextRestartTable(a2 + 816, v60);
          v60 = (__int64)v59;
          *(_QWORD *)v85 = v59;
          v61 = (int)v59;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v98);
      LODWORD(p_QuadPart) = 0;
    }
  }
  if ( *(_DWORD *)(a2 + 4812) < 2u )
  {
    v66 = PoolWithTag[13];
    if ( v66 )
    {
      if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4840) + 208LL) + 4LL) == (_WORD)p_QuadPart )
      {
        *(_DWORD *)(a1 + 416) = 74;
        v98[18] = 0x283001E06FELL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967870, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E06FELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967870LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967870LL);
      }
      v92 = PoolWithTag[13];
      v88 = (unsigned int)p_QuadPart;
      v67 = *(unsigned __int16 **)v94;
      v96 = *(unsigned __int16 **)v94;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_3700063544_63143017_FeatureDescriptorDetails) && v66 - 1 <= 2 )
      {
        *(_DWORD *)(a1 + 416) = 78;
        v98[19] = 0x290001E0713LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967891, 0, v79);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x290001E0713LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967891LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967891LL);
      }
      while ( *v67 )
      {
        if ( v66 < 4 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v98[20] = 0x284001E0726LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967910, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E0726LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967910LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967910LL);
        }
        v85[0] = v67[1];
        if ( RtlULongAdd(6u, v85[0], &v88) < 0 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v98[21] = 0x285001E072DLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967917, v69, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x285001E072DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967917LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967917LL);
        }
        v70 = v88;
        if ( v88 > v66 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v98[22] = 0x286001E0734LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967924, v69, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E0734LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967924LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967924LL);
        }
        v71 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4840) + 208LL);
        v72 = v71[3] & 1;
        v73 = *v67;
        if ( v72 )
        {
          if ( !v73 || v68 > v71[1] )
            goto LABEL_186;
        }
        else if ( v73 < 0x18u || v68 >= *v71 * (unsigned int)v71[1] + 24 || ((unsigned __int64)v68 - 24) % *v71 )
        {
LABEL_186:
          *(_DWORD *)(a1 + 416) = 73;
          v98[27] = 0xE9001E073BLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967931, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E073BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967931LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967931LL);
        }
        if ( v72 )
          v74 = (__int64)v71 + (v68 - 1) * *v71 + 24;
        else
          v74 = (__int64)v71 + v68;
        if ( *(_DWORD *)v74 != -1 )
        {
          *(_DWORD *)(a1 + 416) = 74;
          v98[23] = 0xEA001E0744LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967940, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E0744LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967940LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967940LL);
        }
        if ( !*(_DWORD *)(a2 + 4812) )
        {
          v75 = *(unsigned __int16 **)(a2 + 1024);
          v76 = v75[3] & 1;
          v77 = *(unsigned int *)(v74 + 4);
          if ( v76 )
          {
            if ( !(_DWORD)v77 || (unsigned int)v77 > v75[1] )
              goto LABEL_195;
          }
          else if ( (unsigned int)v77 < 0x18
                 || (v78 = *v75, (unsigned int)v77 >= (unsigned int)v78 * v75[1] + 24)
                 || (v77 - 24) % v78 )
          {
LABEL_195:
            *(_DWORD *)(a1 + 416) = 73;
            v98[25] = 0xEB001E0751LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967953, 0, v79);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0751LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967953LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967953LL);
          }
          if ( v76 )
            v74 = (__int64)v75 + ((_DWORD)v77 - 1) * (unsigned int)*v75 + 24;
          else
            v74 = (__int64)v75 + v77;
          if ( *(_DWORD *)v74 != -1 )
          {
            *(_DWORD *)(a1 + 416) = 74;
            v98[24] = 0xEC001E075BLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967963, 0, v79);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E075BLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967963LL);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967963LL);
          }
        }
        *(_WORD *)(*(_QWORD *)(v74 + 32) + 32LL) = v85[0];
        *(_WORD *)(*(_QWORD *)(v74 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v74 + 32) + 32LL);
        *(_QWORD *)(*(_QWORD *)(v74 + 32) + 40LL) = v67 + 2;
        v66 -= v70;
        v92 = v66;
        v67 = (unsigned __int16 *)((char *)v67 + v70);
        v96 = v67;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_3700063544_63143017_FeatureDescriptorDetails) && v66 < 4 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v98[26] = 0x291001E0770LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967984, 0, v79);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x291001E0770LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1967984LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967984LL);
        }
      }
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
