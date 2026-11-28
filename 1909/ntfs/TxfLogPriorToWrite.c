/*
 * XREFs of TxfLogPriorToWrite @ 0x1C0055EC4
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C00AF4AC (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01CFB8C (NtfsCompleteMdl.c)
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0023030 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C00457F8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0045884 (NtfsReservedUnmapBuffer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051664 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C022D37C (TxfCheckQuotaForTopsAllocation.c)
 *     TxfAllocateTopsRange @ 0x1C0239478 (TxfAllocateTopsRange.c)
 *     TxfDoWriteFileLogging @ 0x1C023974C (TxfDoWriteFileLogging.c)
 *     TxfFreeTopsRange @ 0x1C023A43C (TxfFreeTopsRange.c)
 *     TxfLogOldStreamData @ 0x1C023ADE4 (TxfLogOldStreamData.c)
 *     TxfRemoveTopsRange @ 0x1C023C6E8 (TxfRemoveTopsRange.c)
 */

__int64 __fastcall TxfLogPriorToWrite(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  int v11; // r15d
  _QWORD *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rdx
  BOOL v16; // r10d
  PVOID v18; // r14
  unsigned int v19; // esi
  __int64 v20; // r9
  _QWORD *v21; // r11
  __int64 v22; // r8
  __int64 v23; // rdx
  signed __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // rdx
  signed __int64 v27; // rcx
  unsigned __int64 v28; // r8
  signed __int64 v29; // rdx
  unsigned __int64 v30; // r15
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  char v33; // r9
  unsigned __int64 v34; // rdi
  int v35; // eax
  _QWORD *v36; // rdi
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rdi
  char v40; // r10
  unsigned int v41; // r8d
  int v42; // r8d
  __int64 v43; // rsi
  int TopsRange; // r8d
  void *v45; // r9
  unsigned __int64 v46; // r11
  BOOL v47; // eax
  int v48; // r10d
  __int64 v49; // r8
  __int64 v50; // rcx
  _QWORD *v51; // rdx
  BOOLEAN v52; // al
  __int64 v53; // rdi
  _QWORD *v54; // rax
  __int64 v55; // rdx
  _QWORD *v56; // rcx
  _QWORD *v57; // rdx
  char v58; // [rsp+F8h] [rbp-298h]
  char v59; // [rsp+108h] [rbp-288h]
  char v60; // [rsp+109h] [rbp-287h]
  char v61; // [rsp+10Ah] [rbp-286h]
  unsigned int Length; // [rsp+10Ch] [rbp-284h]
  int v63; // [rsp+110h] [rbp-280h]
  int v64; // [rsp+114h] [rbp-27Ch]
  unsigned int v65; // [rsp+118h] [rbp-278h] BYREF
  int v66; // [rsp+11Ch] [rbp-274h]
  unsigned __int64 v67; // [rsp+120h] [rbp-270h]
  LARGE_INTEGER v68; // [rsp+128h] [rbp-268h] BYREF
  int v69; // [rsp+130h] [rbp-260h]
  int v70[2]; // [rsp+138h] [rbp-258h]
  _QWORD *v71; // [rsp+140h] [rbp-250h]
  __int16 v72[2]; // [rsp+148h] [rbp-248h] BYREF
  unsigned int v73; // [rsp+14Ch] [rbp-244h]
  __int64 v74; // [rsp+150h] [rbp-240h]
  __int64 v75; // [rsp+158h] [rbp-238h]
  __int64 v76; // [rsp+160h] [rbp-230h]
  ULONG DeleteCount; // [rsp+168h] [rbp-228h] BYREF
  int v78; // [rsp+16Ch] [rbp-224h]
  __int64 v79; // [rsp+170h] [rbp-220h]
  _QWORD *v80; // [rsp+178h] [rbp-218h]
  unsigned __int64 v81; // [rsp+180h] [rbp-210h]
  unsigned __int64 v82; // [rsp+188h] [rbp-208h]
  __int64 v83; // [rsp+190h] [rbp-200h]
  PVOID RestartKey[8]; // [rsp+198h] [rbp-1F8h] BYREF
  _BYTE v85[64]; // [rsp+1D8h] [rbp-1B8h] BYREF
  _QWORD MatchData[38]; // [rsp+218h] [rbp-178h] BYREF

  RestartKey[1] = a2;
  *(_QWORD *)v70 = a1;
  v76 = a3;
  v11 = 0;
  v63 = 0;
  v69 = 0;
  memset(MatchData, 0, 0x124uLL);
  DeleteCount = 0;
  RestartKey[2] = MatchData;
  v12 = (_QWORD *)a2[3];
  v80 = v12;
  v74 = v12[21];
  v13 = *(_QWORD *)(v74 + 312);
  v79 = v13;
  v83 = v13;
  RestartKey[3] = (PVOID)(v13 + 280);
  v66 = 0;
  RestartKey[5] = v12;
  RestartKey[4] = 0LL;
  memset(v85, 0, sizeof(v85));
  RestartKey[6] = v85;
  v61 = 0;
  v14 = *(_QWORD *)(a3 + 16);
  v15 = *(_QWORD *)(v14 + 64);
  v16 = (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x80000) == 0
     && (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x9000000) != 0;
  v64 = v16;
  v73 = 0;
  if ( !v16 )
  {
    *(_DWORD *)(v15 + 4) |= 0x2000u;
    v14 = *(_QWORD *)(a3 + 16);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 4LL) & 0x1000) != 0 || (*(_DWORD *)(v13 + 128) & 0x20000000) != 0 )
    return 0LL;
  if ( v16 && (*(_DWORD *)(a3 + 8) & 0x10) == 0 && a6 )
  {
    if ( (*(_DWORD *)(a6 + 16) & 2) != 0 )
    {
      v18 = NtfsMapUserBufferNoRaise(a6, 1073741856);
      if ( !v18 )
      {
        if ( a5 > 4096 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225495LL, 3408846LL);
          return 3221225495LL;
        }
        *(_QWORD *)v85 = 0LL;
        *(_DWORD *)&v85[8] = 64;
        *(_QWORD *)&v85[32] = 0LL;
        *(_QWORD *)&v85[40] = 0x2000LL;
        v18 = NtfsReservedMapBuffer(v12[22] + 5424LL, *(struct _MDL **)(a6 + 8), (struct _MDL *)v85, 0, a5);
        v61 = 1;
        v16 = v64;
        goto LABEL_19;
      }
    }
    else
    {
      v18 = NtfsMapUserBuffer(a6, 16);
    }
    v16 = v64;
  }
  else
  {
    v18 = 0LL;
  }
LABEL_19:
  v19 = 0;
  v65 = 0;
  v20 = a5;
  v75 = a5;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
  {
    if ( !v18 )
      goto LABEL_110;
    goto LABEL_21;
  }
  v21 = v80;
  v22 = v80[4];
  v23 = a5;
  if ( (__int64)(a4 + a5) > v22 )
  {
    if ( (__int64)a4 >= v22 )
    {
      if ( !v18 )
        goto LABEL_110;
LABEL_21:
      TxfDoWriteFileLogging(v70[0], a3, v74, (_DWORD)v18, a4, a5, 0LL, v16, a8);
      goto LABEL_110;
    }
    if ( v18 )
    {
      TxfDoWriteFileLogging(v70[0], a3, v74, (_DWORD)v18 + v22 - a4, v22, a5 + a4 - v22, 0LL, v16, a8);
      v21 = v80;
      v22 = v80[4];
      v20 = v75;
    }
    v23 = v22 - a4;
  }
  v24 = a4;
  if ( a7 )
  {
    if ( *((_BYTE *)v21 + 444) )
    {
      v25 = *((_DWORD *)v21 + 109);
      v26 = -v25;
      v24 = v26 & a4;
      v81 = v26 & a4;
      v27 = v26 & (v20 + a4 + v25 - 1);
      v23 = v27 - (v26 & a4);
      if ( v27 > v22 )
        v23 = v22 - v24;
    }
  }
  v28 = *(_QWORD *)(a3 + 96);
  if ( v23 + v24 > (__int64)v28 )
  {
    v29 = *(_QWORD *)(a3 + 96);
    if ( a4 < v28 )
    {
      if ( a4 + v20 > v28 )
      {
        if ( v18 )
        {
          TxfDoWriteFileLogging(v70[0], a3, v74, (_DWORD)v18 + v28 - a4, v28, v20 + a4 - v28, 0LL, v64, a8);
          v29 = *(_QWORD *)(a3 + 96);
        }
        v75 = v29 - a4;
      }
    }
    else
    {
      if ( v18 )
      {
        TxfDoWriteFileLogging(v70[0], a3, v74, (_DWORD)v18, a4, v20, 0LL, v64, a8);
        v29 = *(_QWORD *)(a3 + 96);
      }
      if ( v24 >= v29 )
        goto LABEL_110;
    }
    v23 = v29 - v24;
  }
  v81 = v24 & 0xFFFFFFFFFFFFF000uLL;
  v30 = ((v23 + v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (v24 & 0xFFFFFFFFFFFFF000uLL);
  v67 = v24 & 0xFFFFFFFFFFFFF000uLL;
  v82 = v30;
  ExAcquireResourceExclusiveLite(
    (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
    1u);
  v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
  if ( *(_QWORD *)(v31 + 320) != v31 + 320 || (v59 = 0, (*(_DWORD *)(v31 + 16) & 0x400) != 0) )
    v59 = 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
  v32 = v67;
  v33 = 0;
  while ( 2 )
  {
    v34 = v30 >> 12;
    v81 = v30 >> 12;
    v35 = v66;
    while ( 1 )
    {
      if ( v33 && !v35 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
        v66 = 1;
        v32 = v67;
      }
      MatchData[0] = v32 >> 12;
      LODWORD(MatchData[3]) = v34;
      RestartKey[0] = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v36 = RtlEnumerateGenericTableLikeADirectory(
              (PRTL_AVL_TABLE)(a3 + 152),
              TxfMatchPageRange,
              MatchData,
              0,
              RestartKey,
              &DeleteCount,
              MatchData);
      v71 = v36;
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      if ( v36 )
        break;
      v38 = v30;
      v71 = (_QWORD *)v30;
      v32 = v67;
LABEL_62:
      v60 = 1;
      v33 = 1;
      v35 = v66;
      if ( v66 )
        goto LABEL_63;
      LODWORD(v34) = v81;
    }
    v37 = *v36;
    v32 = v67;
    if ( v37 > MatchData[0] )
    {
      v38 = (v37 << 12) - v67;
      v71 = (_QWORD *)v38;
      goto LABEL_62;
    }
    v39 = (*((unsigned int *)v71 + 6) + v37) << 12;
    if ( v30 + v67 <= v39 )
    {
      v38 = v30;
      v71 = (_QWORD *)v30;
    }
    else
    {
      v38 = v39 - v67;
      v71 = (_QWORD *)v38;
    }
    v33 = 0;
    v60 = 0;
LABEL_63:
    if ( !v38 )
      goto LABEL_108;
    if ( v33 || v18 && v64 )
    {
      v40 = v59;
    }
    else
    {
      v40 = v59;
      if ( !v59 )
      {
        v32 += v38;
        v67 = v32;
        v30 -= v38;
        v82 = v30;
LABEL_108:
        if ( !v30 )
          goto LABEL_109;
        continue;
      }
    }
    break;
  }
  v41 = v38;
  v63 = v38;
  v69 = v38;
  if ( ((v32 ^ ((unsigned int)v38 + v32 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
  {
    v41 = 0x40000 - (v32 & 0x3FFFE);
    v63 = v41;
    v69 = v41;
  }
  while ( 2 )
  {
    if ( !v33 && !v40 )
    {
      Length = v41;
      goto LABEL_86;
    }
    if ( v19 )
    {
LABEL_84:
      Length = v19;
      if ( ((v68.QuadPart ^ (v19 + v68.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
        Length = 0x10000 - LOWORD(v68.LowPart);
LABEL_86:
      v45 = (void *)v32;
      if ( v32 < a4 )
        v45 = (void *)a4;
      RestartKey[7] = v45;
      v46 = v32 + Length;
      v47 = (unsigned __int64)v45 >= a4 + v75;
      v48 = 1;
      if ( (unsigned __int64)v45 >= v46 )
        v47 = 1;
      LODWORD(v71) = v47;
      v49 = Length;
      if ( (unsigned __int64)v45 + Length > a4 + v75 )
        v49 = v75 + a4 - (_QWORD)v45;
      if ( (unsigned __int64)v45 + v49 > v46 )
        v49 = v32 + Length - (_QWORD)v45;
      v50 = 0LL;
      if ( v60 || (v51 = 0LL, v59) )
        v51 = MatchData;
      if ( !v60 || *(_QWORD *)(a3 + 112) )
        v48 = 0;
      if ( v18 && !(_BYTE)v71 )
        v50 = (__int64)v18 + (unsigned int)((_DWORD)v45 - a4);
      TxfLogOldStreamData(v70[0], &v68, Length, v50, (__int64)v45, v49, a7, v64, v48, a8, v72[0], v58, v51);
      v33 = v60;
      v40 = v59;
      if ( v60 || v59 )
      {
        v68.QuadPart += Length;
        v19 -= Length;
        v65 = v19;
      }
      v32 = Length + v67;
      v67 = v32;
      v41 = v63 - Length;
      v63 = v41;
      v69 = v41;
      v38 -= Length;
      v71 = (_QWORD *)v38;
      v30 -= Length;
      v82 = v30;
      if ( !v41 )
        goto LABEL_63;
      continue;
    }
    break;
  }
  v42 = TxfCheckQuotaForTopsAllocation(*(_QWORD *)v70, v74, a3, v41);
  v73 = v42;
  v78 = v42;
  if ( v42 < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v70 + 104LL) + 16LL) & 2) != 0 )
      TxfRaiseAndAbortAtTopLevelPriv(
        *(__int64 *)v70,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
        0,
        0,
        1,
        v42,
        (__int64)"TxfLogPriorToWrite",
        (__int64)"TxfStreamSup.c",
        52);
    goto LABEL_109;
  }
  v43 = *(_QWORD *)v70;
  TopsRange = TxfAllocateTopsRange(v70[0], (__int64)&v68, (__int64)&v65, (__int64)v72);
  v73 = TopsRange;
  v78 = TopsRange;
  if ( TopsRange >= 0 )
  {
    v19 = v65;
    v32 = v67;
    goto LABEL_84;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v43 + 104) + 16LL) & 2) != 0 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v43,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
      0,
      0,
      1,
      TopsRange,
      (__int64)"TxfLogPriorToWrite",
      (__int64)"TxfStreamSup.c",
      95);
  v19 = v65;
LABEL_109:
  v11 = v63;
LABEL_110:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]) )
    {
      v68.QuadPart += Length;
      v19 -= Length;
    }
    v52 = ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]);
    v53 = v79;
    if ( v52 && (MatchData[3] & 0x2000000000000LL) == 0 )
      TxfRemoveTopsRange(*(_QWORD *)(v79 + 16), a3, MatchData[1], LODWORD(MatchData[3]));
    if ( v19 )
      TxfFreeTopsRange(v53, a3, (unsigned int)&v68, v19, 15);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v53 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v54 = (_QWORD *)(a3 + 48);
      v55 = *(_QWORD *)(a3 + 48);
      v56 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v55 + 8) != a3 + 48 || (_QWORD *)*v56 != v54 )
        __fastfail(3u);
      *v56 = v55;
      *(_QWORD *)(v55 + 8) = v56;
      *v54 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v53 + 368));
    goto LABEL_129;
  }
  if ( v11 && *(_QWORD *)(a3 + 296) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v19 = 1;
  }
  if ( v19 )
  {
LABEL_129:
    v57 = *(_QWORD **)(a3 + 296);
    if ( v57 && !v57[1] && !v57[2] )
    {
      *(_QWORD *)(a3 + 296) = v57[3];
      ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v57);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  if ( v66 )
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  if ( v61 )
    NtfsReservedUnmapBuffer(v80[22] + 5424LL, (__int64)v85);
  return v73;
}
