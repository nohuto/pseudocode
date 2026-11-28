/*
 * XREFs of TxfLogPriorToWrite @ 0x1C005B3EC
 * Callers:
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C01F542C (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01F9B7C (NtfsCompleteMdl.c)
 *     TxfSetAttrSize @ 0x1C025D69C (TxfSetAttrSize.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0002B1C (NtfsMapUserBuffer.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C001D01C (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C00485AC (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004863C (NtfsReservedUnmapBuffer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00569C4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C02593DC (TxfCheckQuotaForTopsAllocation.c)
 *     TxfAllocateTopsRange @ 0x1C0265490 (TxfAllocateTopsRange.c)
 *     TxfDoWriteFileLogging @ 0x1C026574C (TxfDoWriteFileLogging.c)
 *     TxfFreeTopsRange @ 0x1C0266484 (TxfFreeTopsRange.c)
 *     TxfLogOldStreamData @ 0x1C0266E14 (TxfLogOldStreamData.c)
 *     TxfRemoveTopsRange @ 0x1C02687F8 (TxfRemoveTopsRange.c)
 */

__int64 __fastcall TxfLogPriorToWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  int v11; // r15d
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r8
  __int64 v15; // rdx
  BOOL v16; // r11d
  PVOID v17; // r14
  unsigned int v19; // esi
  __int64 v20; // r10
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdx
  signed __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // rdx
  signed __int64 v27; // rcx
  unsigned __int64 v28; // rcx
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
  unsigned int v42; // r10d
  int v43; // r8d
  __int64 v44; // rsi
  int TopsRange; // r8d
  unsigned __int64 v46; // r9
  __int64 v47; // r13
  unsigned __int64 v48; // r8
  BOOL v49; // eax
  int v50; // r10d
  __int64 v51; // r8
  _QWORD *v52; // rdx
  __int64 v53; // rcx
  ULONG v54; // eax
  BOOLEAN v55; // al
  __int64 v56; // rdi
  _QWORD *v57; // rax
  __int64 v58; // rdx
  _QWORD *v59; // rcx
  _QWORD *v60; // rdx
  char v61; // [rsp+80h] [rbp-298h]
  char v62; // [rsp+81h] [rbp-297h]
  char v63; // [rsp+82h] [rbp-296h]
  int v64; // [rsp+84h] [rbp-294h]
  int v65; // [rsp+88h] [rbp-290h]
  ULONG Length; // [rsp+8Ch] [rbp-28Ch]
  __int16 v67[2]; // [rsp+90h] [rbp-288h] BYREF
  unsigned int v68; // [rsp+94h] [rbp-284h] BYREF
  unsigned int v69; // [rsp+98h] [rbp-280h]
  int v70; // [rsp+9Ch] [rbp-27Ch]
  LARGE_INTEGER v71; // [rsp+A0h] [rbp-278h] BYREF
  int v72[2]; // [rsp+A8h] [rbp-270h] BYREF
  int v73; // [rsp+B0h] [rbp-268h]
  int v74[2]; // [rsp+B8h] [rbp-260h]
  _QWORD *v75; // [rsp+C0h] [rbp-258h]
  unsigned int v76; // [rsp+C8h] [rbp-250h]
  __int64 v77; // [rsp+D0h] [rbp-248h]
  __int64 v78; // [rsp+D8h] [rbp-240h]
  ULONG DeleteCount; // [rsp+E0h] [rbp-238h] BYREF
  int v80; // [rsp+E4h] [rbp-234h]
  __int64 v81; // [rsp+E8h] [rbp-230h]
  __int64 v82; // [rsp+F0h] [rbp-228h]
  __int64 v83; // [rsp+F8h] [rbp-220h]
  unsigned __int64 v84; // [rsp+100h] [rbp-218h]
  LARGE_INTEGER v85; // [rsp+108h] [rbp-210h] BYREF
  unsigned __int64 v86; // [rsp+110h] [rbp-208h]
  __int64 v87; // [rsp+118h] [rbp-200h]
  int v88[2]; // [rsp+120h] [rbp-1F8h]
  _QWORD *v89; // [rsp+128h] [rbp-1F0h]
  __int64 v90; // [rsp+130h] [rbp-1E8h]
  __int64 v91; // [rsp+138h] [rbp-1E0h]
  __int64 v92; // [rsp+140h] [rbp-1D8h]
  _BYTE *v93; // [rsp+148h] [rbp-1D0h]
  unsigned __int64 v94; // [rsp+150h] [rbp-1C8h]
  _BYTE v95[64]; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[38]; // [rsp+1A0h] [rbp-178h] BYREF

  *(_QWORD *)v88 = a2;
  *(_QWORD *)v74 = a1;
  v78 = a3;
  v71.QuadPart = 0LL;
  v11 = 0;
  v64 = 0;
  v73 = 0;
  Length = 0;
  v69 = 0;
  memset(MatchData, 0, 0x124uLL);
  DeleteCount = 0;
  v85.QuadPart = 0LL;
  v89 = MatchData;
  v12 = *(_QWORD *)(a2 + 24);
  v83 = v12;
  v77 = *(_QWORD *)(v12 + 168);
  v13 = *(_QWORD *)(v77 + 312);
  v82 = v13;
  v87 = v13;
  v90 = v13 + 280;
  v67[0] = 0;
  *(_QWORD *)v72 = 0LL;
  v70 = 0;
  v92 = v12;
  v91 = 0LL;
  memset(v95, 0, sizeof(v95));
  v93 = v95;
  v63 = 0;
  v14 = *(_QWORD *)(a3 + 16);
  v15 = *(_QWORD *)(v14 + 64);
  v16 = (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x80000) == 0
     && (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x9000000) != 0;
  v65 = v16;
  v76 = 0;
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
      v17 = NtfsMapUserBufferNoRaise(a6, 1073741856);
      if ( v17 )
      {
        v16 = v65;
      }
      else
      {
        if ( a5 > 4096 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225495LL, 3408846LL);
          return 3221225495LL;
        }
        *(_QWORD *)v95 = 0LL;
        *(_DWORD *)&v95[8] = 64;
        *(_QWORD *)&v95[32] = 0LL;
        *(_QWORD *)&v95[40] = 0x2000LL;
        v17 = NtfsReservedMapBuffer(
                *(_QWORD *)(v12 + 176) + 5496LL,
                *(struct _MDL **)(a6 + 8),
                (struct _MDL *)v95,
                0,
                a5);
        v63 = 1;
        v16 = v65;
      }
    }
    else
    {
      v17 = NtfsMapUserBuffer(a6, 16);
      v16 = v65;
    }
  }
  else
  {
    v17 = 0LL;
  }
  v19 = 0;
  v68 = 0;
  v20 = a5;
  v81 = a5;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
  {
    if ( !v17 )
      goto LABEL_111;
    goto LABEL_20;
  }
  v21 = v83;
  v22 = *(_QWORD *)(v83 + 32);
  v23 = a5;
  if ( (__int64)(a4 + a5) > v22 )
  {
    if ( (__int64)a4 >= v22 )
    {
      if ( !v17 )
        goto LABEL_111;
LABEL_20:
      TxfDoWriteFileLogging(v74[0], a3, v77, (_DWORD)v17, a4, a5, 0LL, v16, a8);
      goto LABEL_111;
    }
    if ( v17 )
    {
      TxfDoWriteFileLogging(v74[0], a3, v77, (_DWORD)v17 + v22 - a4, v22, a5 + a4 - v22, 0LL, v16, a8);
      v21 = v83;
      v22 = *(_QWORD *)(v83 + 32);
      v20 = v81;
    }
    v23 = v22 - a4;
  }
  v24 = a4;
  if ( a7 )
  {
    if ( *(_BYTE *)(v21 + 444) )
    {
      v25 = *(_DWORD *)(v21 + 436);
      v26 = -v25;
      v24 = v26 & a4;
      v84 = v26 & a4;
      v27 = v26 & (a4 + v20 + v25 - 1);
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
      if ( v20 + a4 > v28 )
      {
        if ( v17 )
        {
          TxfDoWriteFileLogging(v74[0], a3, v77, (_DWORD)v17 + v28 - a4, v28, a4 + v20 - v28, 0LL, v65, a8);
          v29 = *(_QWORD *)(a3 + 96);
        }
        v81 = v29 - a4;
      }
    }
    else
    {
      if ( v17 )
      {
        TxfDoWriteFileLogging(v74[0], a3, v77, (_DWORD)v17, a4, v20, 0LL, v65, a8);
        v29 = *(_QWORD *)(a3 + 96);
      }
      if ( v24 >= v29 )
        goto LABEL_111;
    }
    v23 = v29 - v24;
  }
  v84 = v24 & 0xFFFFFFFFFFFFF000uLL;
  v30 = ((v23 + v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (v24 & 0xFFFFFFFFFFFFF000uLL);
  *(_QWORD *)v72 = v24 & 0xFFFFFFFFFFFFF000uLL;
  v86 = v30;
  ExAcquireResourceExclusiveLite(
    (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
    1u);
  v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
  if ( *(_QWORD *)(v31 + 320) != v31 + 320 || (v61 = 0, (*(_DWORD *)(v31 + 16) & 0x400) != 0) )
    v61 = 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
  v32 = *(_QWORD *)v72;
  v33 = 0;
  while ( 2 )
  {
    v34 = v30 >> 12;
    v84 = v30 >> 12;
    v35 = v70;
    while ( 1 )
    {
      if ( v33 && !v35 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
        v70 = 1;
        v32 = *(_QWORD *)v72;
      }
      MatchData[0] = v32 >> 12;
      LODWORD(MatchData[3]) = v34;
      v85.QuadPart = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v36 = RtlEnumerateGenericTableLikeADirectory(
              (PRTL_AVL_TABLE)(a3 + 152),
              TxfMatchPageRange,
              MatchData,
              0,
              (PVOID *)&v85,
              &DeleteCount,
              MatchData);
      v75 = v36;
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      if ( v36 )
        break;
      v38 = v30;
      v75 = (_QWORD *)v30;
      v32 = *(_QWORD *)v72;
LABEL_60:
      v62 = 1;
      v33 = 1;
      v35 = v70;
      if ( v70 )
        goto LABEL_61;
      LODWORD(v34) = v84;
    }
    v37 = *v36;
    v32 = *(_QWORD *)v72;
    if ( v37 > MatchData[0] )
    {
      v38 = (v37 << 12) - *(_QWORD *)v72;
      v75 = (_QWORD *)v38;
      goto LABEL_60;
    }
    v39 = (*((unsigned int *)v75 + 6) + v37) << 12;
    if ( v30 + *(_QWORD *)v72 <= v39 )
    {
      v38 = v30;
      v75 = (_QWORD *)v30;
    }
    else
    {
      v38 = v39 - *(_QWORD *)v72;
      v75 = (_QWORD *)v38;
    }
    v33 = 0;
    v62 = 0;
LABEL_61:
    if ( !v38 )
      goto LABEL_67;
    if ( v33 || v17 && v65 )
    {
      v40 = v61;
    }
    else
    {
      v40 = v61;
      if ( !v61 )
      {
        v32 += v38;
        *(_QWORD *)v72 = v32;
        v30 -= v38;
        v86 = v30;
LABEL_67:
        if ( !v30 )
          goto LABEL_110;
        continue;
      }
    }
    break;
  }
  v41 = v38;
  v64 = v38;
  v73 = v38;
  if ( ((v32 ^ ((unsigned int)v38 + v32 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
  {
    v41 = 0x40000 - (v32 & 0x3FFFE);
    v64 = v41;
    v73 = v41;
  }
  while ( 2 )
  {
    if ( !v33 && !v40 )
    {
      v42 = v41;
      Length = v41;
      v69 = v41;
      goto LABEL_86;
    }
    if ( v19 )
    {
LABEL_84:
      v42 = v19;
      Length = v19;
      v69 = v19;
      if ( ((v71.QuadPart ^ (v19 + v71.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        v42 = 0x10000 - LOWORD(v71.LowPart);
        Length = v42;
        v69 = v42;
      }
LABEL_86:
      v46 = v32;
      if ( v32 < a4 )
        v46 = a4;
      v94 = v46;
      v47 = v42;
      v48 = v32 + v42;
      v49 = v46 >= v81 + a4;
      v50 = 1;
      if ( v46 >= v48 )
        v49 = 1;
      LODWORD(v75) = v49;
      v51 = (unsigned int)v47;
      if ( v46 + v47 > v81 + a4 )
        v51 = a4 + v81 - v46;
      if ( v46 + v51 > v32 + v47 )
        v51 = v32 + v47 - v46;
      if ( v62 || (v52 = 0LL, v61) )
        v52 = MatchData;
      if ( !v62 || *(_QWORD *)(a3 + 112) )
        v50 = 0;
      if ( !v17 || (_BYTE)v75 )
        v53 = 0LL;
      else
        v53 = (__int64)v17 + (unsigned int)(v46 - a4);
      TxfLogOldStreamData(v74[0], v88[0], a3, (int)v72, &v71, Length, v53, v46, v51, a7, v65, v50, a8, v67[0], 0, v52);
      v33 = v62;
      v40 = v61;
      if ( v62 || v61 )
      {
        v71.QuadPart += v47;
        v54 = Length;
        v19 -= Length;
        v68 = v19;
      }
      else
      {
        v54 = Length;
      }
      v32 = v47 + *(_QWORD *)v72;
      *(_QWORD *)v72 += v47;
      v41 = v64 - v54;
      v64 = v41;
      v73 = v41;
      v38 -= v47;
      v75 = (_QWORD *)v38;
      v30 -= v47;
      v86 = v30;
      if ( !v41 )
        goto LABEL_61;
      continue;
    }
    break;
  }
  v43 = TxfCheckQuotaForTopsAllocation(*(_QWORD *)v74, v77, a3, v41);
  v76 = v43;
  v80 = v43;
  if ( v43 < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v74 + 104LL) + 16LL) & 2) != 0 )
      TxfRaiseAndAbortAtTopLevelPriv(
        *(__int64 *)v74,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
        0,
        0,
        1,
        v43,
        (__int64)"TxfLogPriorToWrite",
        (__int64)"TxfStreamSup.c",
        52);
    goto LABEL_110;
  }
  v44 = *(_QWORD *)v74;
  TopsRange = TxfAllocateTopsRange(v74[0], (__int64)&v71, (__int64)&v68, (__int64)v67);
  v76 = TopsRange;
  v80 = TopsRange;
  if ( TopsRange >= 0 )
  {
    v19 = v68;
    v32 = *(_QWORD *)v72;
    goto LABEL_84;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v44 + 104) + 16LL) & 2) != 0 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v44,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
      0,
      0,
      1,
      TopsRange,
      (__int64)"TxfLogPriorToWrite",
      (__int64)"TxfStreamSup.c",
      95);
  v19 = v68;
LABEL_110:
  v11 = v64;
LABEL_111:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]) )
    {
      v71.QuadPart += Length;
      v19 -= Length;
    }
    v55 = ClfsLsnInvalid((const CLFS_LSN *)&MatchData[2]);
    v56 = v82;
    if ( v55 && (MatchData[3] & 0x2000000000000LL) == 0 )
      TxfRemoveTopsRange(*(_QWORD *)(v82 + 16), a3, MatchData[1], LODWORD(MatchData[3]));
    if ( v19 )
      TxfFreeTopsRange(v56, a3, (unsigned int)&v71, v19, 15);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v56 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v57 = (_QWORD *)(a3 + 48);
      v58 = *(_QWORD *)(a3 + 48);
      v59 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v58 + 8) != a3 + 48 || (_QWORD *)*v59 != v57 )
        __fastfail(3u);
      *v59 = v58;
      *(_QWORD *)(v58 + 8) = v59;
      *v57 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v56 + 368));
    goto LABEL_130;
  }
  if ( v11 && *(_QWORD *)(a3 + 296) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v19 = 1;
  }
  if ( v19 )
  {
LABEL_130:
    v60 = *(_QWORD **)(a3 + 296);
    if ( v60 && !v60[1] && !v60[2] )
    {
      *(_QWORD *)(a3 + 296) = v60[3];
      ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v60);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  if ( v70 )
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  if ( v63 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(v83 + 176) + 5496LL, (__int64)v95);
  return v76;
}
