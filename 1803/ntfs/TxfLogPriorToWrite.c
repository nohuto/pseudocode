/*
 * XREFs of TxfLogPriorToWrite @ 0x1C0051EEC
 * Callers:
 *     NtfsCommonWrite @ 0x1C000E7A0 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C019EBC0 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01A2DD4 (NtfsCompleteMdl.c)
 *     TxfSetAttrSize @ 0x1C01FE4E4 (TxfSetAttrSize.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014D84 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReservedMapBuffer @ 0x1C003FE44 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003FEC0 (NtfsReservedUnmapBuffer.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004DA08 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01FA6EC (TxfCheckQuotaForTopsAllocation.c)
 *     TxfAllocateTopsRange @ 0x1C0205814 (TxfAllocateTopsRange.c)
 *     TxfDoWriteFileLogging @ 0x1C0205AAC (TxfDoWriteFileLogging.c)
 *     TxfFreeTopsRange @ 0x1C02066AC (TxfFreeTopsRange.c)
 *     TxfLogOldStreamData @ 0x1C0206F94 (TxfLogOldStreamData.c)
 *     TxfRemoveTopsRange @ 0x1C020870C (TxfRemoveTopsRange.c)
 */

__int64 __fastcall TxfLogPriorToWrite(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8)
{
  int v10; // r13d
  __int64 v11; // rsi
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  BOOL v16; // r10d
  PVOID v18; // r14
  unsigned int v19; // esi
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // r8
  __int64 v29; // rdx
  unsigned __int64 v30; // r15
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  char v33; // r10
  int v34; // eax
  unsigned int *v35; // r12
  __int64 v36; // rdi
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // rdi
  char v39; // r9
  unsigned int v40; // r8d
  __int64 v41; // r12
  int v42; // r8d
  int v43; // r12d
  __int64 v44; // rsi
  int TopsRange; // r8d
  unsigned __int64 v46; // r9
  unsigned __int64 v47; // r10
  BOOL v48; // eax
  __int64 v49; // r8
  __int64 v50; // rcx
  _QWORD *v51; // r10
  int v52; // edx
  BOOLEAN v53; // al
  __int64 v54; // rdi
  _QWORD *v55; // rax
  __int64 v56; // rdx
  _QWORD *v57; // rcx
  _QWORD *v58; // rdx
  char v59; // [rsp+70h] [rbp-2A8h]
  char v60; // [rsp+80h] [rbp-298h]
  char v61; // [rsp+81h] [rbp-297h]
  char v62; // [rsp+82h] [rbp-296h]
  int v63; // [rsp+84h] [rbp-294h]
  unsigned int Length; // [rsp+88h] [rbp-290h]
  int v65; // [rsp+8Ch] [rbp-28Ch]
  unsigned int v66; // [rsp+90h] [rbp-288h] BYREF
  int v67; // [rsp+94h] [rbp-284h]
  LARGE_INTEGER v68; // [rsp+98h] [rbp-280h] BYREF
  int v69[2]; // [rsp+A0h] [rbp-278h] BYREF
  int v70; // [rsp+A8h] [rbp-270h]
  __int16 v71; // [rsp+ACh] [rbp-26Ch] BYREF
  unsigned int v72; // [rsp+B0h] [rbp-268h]
  __int64 v73; // [rsp+B8h] [rbp-260h]
  unsigned __int64 v74; // [rsp+C0h] [rbp-258h]
  __int64 v75; // [rsp+C8h] [rbp-250h]
  __int64 v76; // [rsp+D0h] [rbp-248h]
  ULONG DeleteCount; // [rsp+D8h] [rbp-240h] BYREF
  int v78; // [rsp+DCh] [rbp-23Ch]
  int v79[2]; // [rsp+E0h] [rbp-238h]
  __int64 v80; // [rsp+E8h] [rbp-230h]
  __int64 v81; // [rsp+F0h] [rbp-228h]
  unsigned __int64 v82; // [rsp+F8h] [rbp-220h]
  __int64 v83; // [rsp+100h] [rbp-218h]
  unsigned __int64 v84; // [rsp+108h] [rbp-210h]
  PVOID RestartKey; // [rsp+110h] [rbp-208h] BYREF
  __int64 v86; // [rsp+118h] [rbp-200h]
  int v87[2]; // [rsp+120h] [rbp-1F8h]
  _QWORD *v88; // [rsp+128h] [rbp-1F0h]
  __int64 v89; // [rsp+130h] [rbp-1E8h]
  __int64 v90; // [rsp+138h] [rbp-1E0h]
  __int64 v91; // [rsp+140h] [rbp-1D8h]
  struct _MDL *v92; // [rsp+148h] [rbp-1D0h]
  unsigned __int64 v93; // [rsp+150h] [rbp-1C8h]
  struct _MDL v94; // [rsp+160h] [rbp-1B8h] BYREF
  _QWORD MatchData[2]; // [rsp+1A0h] [rbp-178h] BYREF
  CLFS_LSN plsn; // [rsp+1B0h] [rbp-168h] BYREF
  unsigned int v97; // [rsp+1B8h] [rbp-160h]
  char v98; // [rsp+1BEh] [rbp-15Ah]

  v86 = a4;
  *(_QWORD *)v87 = a2;
  v10 = a1;
  *(_QWORD *)v79 = a1;
  v76 = a3;
  v63 = 0;
  v70 = 0;
  DeleteCount = 0;
  v88 = MatchData;
  v11 = *(_QWORD *)(a2 + 24);
  v81 = v11;
  v12 = *(_QWORD *)(v11 + 168);
  v73 = v12;
  v13 = *(_QWORD *)(v12 + 288);
  v80 = v13;
  v83 = v13;
  v89 = v13 + 280;
  v67 = 0;
  v91 = v11;
  v90 = 0LL;
  v92 = &v94;
  v62 = 0;
  v14 = *(_QWORD *)(a3 + 16);
  v15 = *(_QWORD *)(v14 + 64);
  v16 = (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x80000) == 0
     && (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x9000000) != 0;
  v65 = v16;
  v72 = 0;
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
        v94.Next = 0LL;
        *(_DWORD *)&v94.Size = 64;
        v94.StartVa = 0LL;
        *(_QWORD *)&v94.ByteCount = 0x2000LL;
        v18 = NtfsReservedMapBuffer(*(_QWORD *)(v11 + 176) + 5128LL, *(struct _MDL **)(a6 + 8), &v94, 0, a5);
        v62 = 1;
        v16 = v65;
        LODWORD(v12) = v73;
        goto LABEL_19;
      }
    }
    else
    {
      v18 = NtfsMapUserBuffer(a6, 16);
    }
    v16 = v65;
    LODWORD(v12) = v73;
  }
  else
  {
    v18 = 0LL;
  }
LABEL_19:
  v19 = 0;
  v66 = 0;
  v20 = a5;
  v75 = a5;
  if ( (*(_DWORD *)(a3 + 8) & 4) != 0 )
  {
    if ( !v18 )
    {
LABEL_108:
      v43 = v63;
      goto LABEL_109;
    }
LABEL_21:
    TxfDoWriteFileLogging(v10, a3, v12, (_DWORD)v18, a4, a5, 0LL, v16, a8);
    goto LABEL_108;
  }
  v21 = v81;
  v22 = *(_QWORD *)(v81 + 32);
  v23 = a5;
  if ( a4 + a5 > v22 )
  {
    if ( a4 >= v22 )
    {
      if ( !v18 )
        goto LABEL_108;
      goto LABEL_21;
    }
    if ( v18 )
    {
      TxfDoWriteFileLogging(v10, a3, v12, (_DWORD)v18 + v22 - a4, v22, a5 + a4 - v22, 0LL, v16, a8);
      v21 = v81;
      v22 = *(_QWORD *)(v81 + 32);
      v20 = v75;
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
          TxfDoWriteFileLogging(v10, a3, v73, (_DWORD)v18 + v28 - a4, v28, v20 + a4 - v28, 0LL, v65, a8);
          v29 = *(_QWORD *)(a3 + 96);
        }
        v75 = v29 - a4;
      }
    }
    else
    {
      if ( v18 )
      {
        TxfDoWriteFileLogging(v10, a3, v73, (_DWORD)v18, a4, v20, 0LL, v65, a8);
        v29 = *(_QWORD *)(a3 + 96);
      }
      if ( v24 >= v29 )
        goto LABEL_108;
    }
    v23 = v29 - v24;
  }
  v84 = v24 & 0xFFFFFFFFFFFFF000uLL;
  v30 = ((v23 + v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (v24 & 0xFFFFFFFFFFFFF000uLL);
  *(_QWORD *)v69 = v24 & 0xFFFFFFFFFFFFF000uLL;
  v82 = v30;
  ExAcquireResourceExclusiveLite(
    (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL) + 24LL) + 80LL),
    1u);
  v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL);
  if ( *(_QWORD *)(v31 + 320) != v31 + 320 || (v60 = 0, (*(_DWORD *)(v31 + 16) & 0x400) != 0) )
    v60 = 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
  v32 = *(_QWORD *)v69;
  v33 = 0;
  while ( 2 )
  {
    v34 = v67;
    while ( 1 )
    {
      if ( v33 && !v34 )
      {
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a3 + 16) + 120LL), Executive, 0, 0, 0LL);
        v67 = 1;
        v32 = *(_QWORD *)v69;
      }
      MatchData[0] = v32 >> 12;
      v97 = v30 >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      v35 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(a3 + 152),
                              TxfMatchPageRange,
                              MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              MatchData);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
      if ( !v35 )
      {
        v37 = v30;
        v74 = v30;
        v32 = *(_QWORD *)v69;
        goto LABEL_61;
      }
      v36 = *(_QWORD *)v35;
      v32 = *(_QWORD *)v69;
      if ( *(_QWORD *)v35 <= MatchData[0] )
        break;
      v37 = (v36 << 12) - *(_QWORD *)v69;
      v74 = v37;
LABEL_61:
      v61 = 1;
      v33 = 1;
      v34 = v67;
      if ( v67 )
        goto LABEL_62;
    }
    v38 = (v35[6] + v36) << 12;
    if ( v30 + *(_QWORD *)v69 <= v38 )
    {
      v37 = v30;
      v74 = v30;
    }
    else
    {
      v37 = v38 - *(_QWORD *)v69;
      v74 = v37;
    }
    v33 = 0;
    v61 = 0;
LABEL_62:
    if ( !v37 )
    {
LABEL_107:
      if ( !v30 )
        goto LABEL_108;
      continue;
    }
    break;
  }
  if ( v33 || v18 && v65 )
  {
    v39 = v60;
  }
  else
  {
    v39 = v60;
    if ( !v60 )
    {
      v32 += v37;
      *(_QWORD *)v69 = v32;
      v30 -= v37;
      v82 = v30;
      goto LABEL_107;
    }
  }
  v40 = v37;
  v63 = v37;
  v70 = v37;
  if ( ((v32 ^ ((unsigned int)v37 + v32 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
  {
    v40 = 0x40000 - (v32 & 0x3FFFE);
    v63 = v40;
    v70 = v40;
  }
  while ( 2 )
  {
    if ( !v33 && !v39 )
    {
      Length = v40;
      goto LABEL_85;
    }
    if ( v19 )
    {
LABEL_83:
      Length = v19;
      if ( ((v68.QuadPart ^ (v19 + v68.QuadPart - 1)) & 0xFFFFFFFFFFFF0000uLL) != 0 )
        Length = 0x10000 - LOWORD(v68.LowPart);
LABEL_85:
      v46 = v32;
      if ( v32 < v86 )
        v46 = v86;
      v93 = v46;
      v47 = Length + v32;
      v48 = v46 >= v86 + v75;
      if ( v46 >= v47 )
        v48 = 1;
      LODWORD(v74) = v48;
      v49 = Length;
      if ( v46 + Length > v86 + v75 )
        v49 = v75 + v86 - v46;
      if ( v46 + v49 > v47 )
        v49 = v32 + Length - v46;
      v50 = 0LL;
      if ( v61 || (v51 = 0LL, v60) )
        v51 = MatchData;
      if ( !v61 || (v52 = 1, *(_QWORD *)(a3 + 112)) )
        v52 = 0;
      if ( v18 && !(_BYTE)v74 )
        v50 = (__int64)v18 + (unsigned int)(v46 - v86);
      TxfLogOldStreamData(v79[0], v87[0], a3, (int)v69, &v68, Length, v50, v46, v49, a7, v65, v52, a8, v71, v59, v51);
      v33 = v61;
      v39 = v60;
      if ( v61 || v60 )
      {
        v68.QuadPart += Length;
        v19 -= Length;
        v66 = v19;
      }
      v32 = Length + *(_QWORD *)v69;
      *(_QWORD *)v69 = v32;
      v40 = v63 - Length;
      v63 = v40;
      v70 = v40;
      v37 -= Length;
      v74 = v37;
      v30 -= Length;
      v82 = v30;
      if ( !v40 )
        goto LABEL_62;
      continue;
    }
    break;
  }
  v41 = *(_QWORD *)v79;
  v42 = TxfCheckQuotaForTopsAllocation(*(_QWORD *)v79, v73, a3, v40);
  v72 = v42;
  v78 = v42;
  if ( v42 < 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v41 + 72) + 16LL) & 2) != 0 )
      TxfRaiseAndAbortAtTopLevelPriv(
        v41,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 16) + 64LL) + 24LL),
        0,
        0,
        1,
        v42,
        (__int64)"TxfLogPriorToWrite",
        (__int64)"TxfStreamSup.c",
        52);
    goto LABEL_108;
  }
  v43 = v63;
  v44 = *(_QWORD *)v79;
  TopsRange = TxfAllocateTopsRange(v79[0], (__int64)&v68, (__int64)&v66, (__int64)&v71);
  v72 = TopsRange;
  v78 = TopsRange;
  if ( TopsRange >= 0 )
  {
    v19 = v66;
    v32 = *(_QWORD *)v69;
    goto LABEL_83;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v44 + 72) + 16LL) & 2) != 0 )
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
  v19 = v66;
LABEL_109:
  if ( v19 )
  {
    if ( !ClfsLsnInvalid(&plsn) )
    {
      v68.QuadPart += Length;
      v19 -= Length;
    }
    v53 = ClfsLsnInvalid(&plsn);
    v54 = v80;
    if ( v53 && (v98 & 2) == 0 )
      TxfRemoveTopsRange(*(_QWORD *)(v80 + 16), a3, MatchData[1], v97);
    if ( v19 )
      TxfFreeTopsRange(v54, a3, (unsigned int)&v68, v19, 15);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v54 + 368), 1u);
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    if ( RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(a3 + 152)) && !*(_QWORD *)(a3 + 288) )
    {
      v55 = (_QWORD *)(a3 + 48);
      v56 = *(_QWORD *)(a3 + 48);
      v57 = *(_QWORD **)(a3 + 56);
      if ( *(_QWORD *)(v56 + 8) != a3 + 48 || (_QWORD *)*v57 != v55 )
        __fastfail(3u);
      *v57 = v56;
      *(_QWORD *)(v56 + 8) = v57;
      *v55 = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v54 + 368));
    goto LABEL_128;
  }
  if ( v43 && *(_QWORD *)(a3 + 296) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(a3 + 256));
    v19 = 1;
  }
  if ( v19 )
  {
LABEL_128:
    v58 = *(_QWORD **)(a3 + 296);
    if ( v58 && !v58[1] && !v58[2] )
    {
      *(_QWORD *)(a3 + 296) = v58[3];
      ExFreeToNPagedLookasideList(&TxfVscbQuotaInfoLookasideList, v58);
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(a3 + 256));
  }
  if ( v67 )
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(a3 + 16) + 120LL), 0);
  if ( v62 )
    NtfsReservedUnmapBuffer(*(_QWORD *)(v81 + 176) + 5128LL, (__int64)&v94);
  return v72;
}
