/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C018DD84
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005F258 (NtfsGatherAllocationInformationEx.c)
 *     NtfsDeallocateClusters @ 0x1C013C3C0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C013DD94 (NtfsAllocateClustersPriv.c)
 *     NtfsGetVolumeData @ 0x1C015E1D8 (NtfsGetVolumeData.c)
 *     NtfsGatherAllocationInformation @ 0x1C015F0A0 (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018D660 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0212DC8 (NtfsChangeVolumeSize.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C02265D8 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000ADF0 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000F4A0 (NtfsAcquirePagingResourceShared.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C0043F1C (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsDeviceIoControl @ 0x1C0101BE4 (NtfsDeviceIoControl.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C013C278 (NtfsAddRecentlyDeallocated.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C013FDD8 (NtfsPositionCachedLcnByLength.c)
 *     NtfsMapStream @ 0x1C0140374 (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C0140E68 (NtfsAddCachedRun.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C018ECFC (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsInsertCachedRun @ 0x1C01F79DC (NtfsInsertCachedRun.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F891C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01F8BAC (NtfsSetTPMap.c)
 *     NtfsGetStrippedMessageText @ 0x1C0203870 (NtfsGetStrippedMessageText.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r13
  char v5; // si
  ULONG v6; // r14d
  __int64 v7; // rdx
  ULONG SizeOfBitMap; // edx
  __int64 v9; // rsi
  LONGLONG v10; // r15
  ULONG v11; // esi
  ULONG v12; // eax
  ULONG ClearRuns; // r14d
  unsigned __int16 v14; // si
  __int64 v15; // r15
  __int64 v16; // rcx
  ULONG v17; // r8d
  PVOID v18; // r14
  ULONG v19; // r15d
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 *i; // rsi
  char v24; // al
  _BYTE *Pool; // r13
  struct _MDL *v26; // r15
  __int64 v27; // rcx
  int ActivityIdIrp; // eax
  const GUID *v29; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v31; // r8
  int v32; // eax
  unsigned int v33; // r8d
  unsigned int v34; // r9d
  unsigned int v35; // edx
  __int64 v36; // rsi
  struct _MDL *PoolWithTag; // rax
  __int64 v38; // rsi
  struct _MDL *v39; // r9
  int v40; // r11d
  unsigned int v41; // edx
  _QWORD *MappedSystemVa; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  char *v45; // rsi
  unsigned int v46; // r12d
  unsigned int v47; // r15d
  ULONG v48; // esi
  ULONG SetBits; // eax
  __int64 v50; // r14
  ULONG ClearBits; // eax
  unsigned int v52; // r11d
  int v53; // r13d
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // r9
  ULONG v56; // r10d
  int v57; // r14d
  unsigned __int64 v58; // rax
  unsigned int v59; // eax
  int v60; // eax
  char v61; // cl
  int v62; // r8d
  ULONG v63; // eax
  ULONG v64; // r10d
  ULONG v65; // esi
  PULONG Buffer; // r9
  ULONG v67; // r8d
  ULONG m; // esi
  signed __int64 v69; // rcx
  signed __int64 v70; // rax
  signed __int64 v71; // rax
  int result; // eax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-418h]
  char v74; // [rsp+50h] [rbp-3E8h]
  char v75; // [rsp+51h] [rbp-3E7h]
  char v76; // [rsp+53h] [rbp-3E5h]
  unsigned __int16 v77[2]; // [rsp+58h] [rbp-3E0h] BYREF
  unsigned int v78; // [rsp+5Ch] [rbp-3DCh] BYREF
  unsigned int j; // [rsp+60h] [rbp-3D8h]
  int v80[2]; // [rsp+68h] [rbp-3D0h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-3C8h] BYREF
  ULONG v82; // [rsp+80h] [rbp-3B8h]
  ULONG v83; // [rsp+88h] [rbp-3B0h]
  PVOID Bcb; // [rsp+90h] [rbp-3A8h] BYREF
  __int64 v85; // [rsp+98h] [rbp-3A0h] BYREF
  PVOID P; // [rsp+A0h] [rbp-398h]
  int v87; // [rsp+A8h] [rbp-390h]
  unsigned int v88; // [rsp+ACh] [rbp-38Ch] BYREF
  int v89; // [rsp+B0h] [rbp-388h]
  ULONG v90; // [rsp+B4h] [rbp-384h]
  signed __int64 v91; // [rsp+B8h] [rbp-380h]
  __int64 v92; // [rsp+C0h] [rbp-378h]
  signed __int64 v93; // [rsp+C8h] [rbp-370h]
  unsigned int v94; // [rsp+D0h] [rbp-368h]
  unsigned int v95; // [rsp+D4h] [rbp-364h]
  struct _MDL *v96; // [rsp+D8h] [rbp-360h]
  _BYTE *v97; // [rsp+E0h] [rbp-358h]
  __int64 k; // [rsp+E8h] [rbp-350h]
  unsigned int v99; // [rsp+F0h] [rbp-348h]
  _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-340h] BYREF
  PULONG BitMapBuffer; // [rsp+108h] [rbp-330h] BYREF
  __int64 v102; // [rsp+110h] [rbp-328h]
  __int64 v103; // [rsp+118h] [rbp-320h]
  __int64 v104; // [rsp+120h] [rbp-318h]
  _RTL_BITMAP v105; // [rsp+128h] [rbp-310h] BYREF
  __int64 *v106; // [rsp+138h] [rbp-300h]
  struct _MDL *v107; // [rsp+140h] [rbp-2F8h]
  char *v108; // [rsp+150h] [rbp-2E8h]
  __int64 v109; // [rsp+158h] [rbp-2E0h]
  _QWORD *v110; // [rsp+168h] [rbp-2D0h]
  int v111; // [rsp+170h] [rbp-2C8h]
  const GUID *v112[3]; // [rsp+180h] [rbp-2B8h] BYREF
  __int128 InputBuffer; // [rsp+198h] [rbp-2A0h] BYREF
  _BYTE v114[64]; // [rsp+1B0h] [rbp-288h] BYREF
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+1F0h] [rbp-248h] BYREF

  v102 = a2;
  v3 = a1;
  *(_QWORD *)v80 = a1;
  v103 = a1;
  v92 = a2;
  v109 = a2;
  BitMapHeader = 0LL;
  v83 = 0;
  v90 = 0;
  P = 0LL;
  v91 = 0LL;
  v93 = 0LL;
  v76 = 1;
  v5 = 0;
  v74 = 0;
  memset(v112, 0, sizeof(v112));
  v6 = 0;
  Bcb = 0LL;
  if ( a3 )
  {
    v77[0] = 0;
    if ( *(__int64 *)(a2 + 1504) < 1024 )
    {
      v22 = a2 + 512;
      for ( i = *(__int64 **)(a2 + 512); ; i = (__int64 *)*i )
      {
        v106 = i;
        if ( i == (__int64 *)v22 )
          break;
        v24 = NtfsPositionCachedLcnByLength((__int64)(i + 10), i[16], 0LL, 0LL, 1, v77);
        if ( v24 )
          goto LABEL_157;
        if ( v77[0] < *((_WORD *)i + 71) )
          v24 = *(_WORD *)(i[12] + 2LL * v77[0]) != 0xFFFF;
        if ( v24 )
          goto LABEL_157;
      }
      v5 = 0;
    }
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a2 + 5572) & 1) == 0 || (v75 = 1, KeAreAllApcsDisabled()) )
LABEL_49:
    v75 = 0;
  if ( *(_QWORD *)(a2 + 528) )
    NtfsReinitializeCachedRunsInTier();
  v7 = *(_QWORD *)(a2 + 536);
  if ( v7 )
    NtfsReinitializeCachedRunsInTier();
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0
    && (dword_1C0096870 & 1) != 0
    && (dword_1C0096870 & 6) == 0 )
  {
    v85 = 0LL;
    Pool = 0LL;
    v97 = 0LL;
    v78 = 0;
    v26 = 0LL;
    v96 = 0LL;
    v27 = *(_QWORD *)(*(_QWORD *)v80 + 104LL);
    if ( v27 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(v27, &v112[1]);
      v29 = (const GUID *)&v112[1];
      if ( ActivityIdIrp < 0 )
        v29 = 0LL;
      v112[0] = v29;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL, v7);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v112[1] = *ActivityIdThread;
        v112[0] = (const GUID *)&v112[1];
      }
      else
      {
        v112[0] = 0LL;
      }
    }
    v87 = KsrEnumeratePersistedMemory(&unk_1C00714C0, NtfsGetBlockIdForKSR, &v85);
    if ( v87 < 0 || !v85 )
    {
      v6 = 27298;
      goto LABEL_106;
    }
    if ( *(_QWORD *)(a2 + 8184) )
    {
      v6 = 27299;
LABEL_106:
      dword_1C0096870 |= 4u;
      goto LABEL_107;
    }
    v32 = KsrClaimPersistedMemory(&unk_1C00714C0, v85, v114, 8LL, 0, &v78);
    v87 = v32;
    if ( (int)(v32 + 0x80000000) >= 0 && v32 != -1073741789 )
    {
LABEL_65:
      v6 = 27300;
      goto LABEL_106;
    }
    v33 = v78;
    if ( v78 <= 8 )
    {
      Pool = v114;
      v97 = v114;
    }
    else
    {
      v88 = 0;
      Pool = ExAllocatePool((POOL_TYPE)512, 8LL * v78);
      v97 = Pool;
      if ( !Pool )
        goto LABEL_70;
      v87 = KsrClaimPersistedMemory(&unk_1C00714C0, v85, Pool, v78, 0, &v88);
      if ( v87 < 0 )
        goto LABEL_65;
      v33 = v88;
      v78 = v88;
    }
    v34 = 0;
    v95 = 0;
    v35 = 0;
    j = 0;
    while ( v35 < v33 )
    {
      v34 += *(_QWORD *)&Pool[8 * v35] >> 40;
      v95 = v34;
      j = ++v35;
    }
    v36 = v34;
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v34 + 48, 0x4246744Eu);
    v26 = PoolWithTag;
    v96 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->Next = 0LL;
      *(_OWORD *)&PoolWithTag->Process = 0LL;
      *(_OWORD *)&PoolWithTag->StartVa = 0LL;
      v38 = v36 << 12;
      v104 = v38;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v38 + 4095) >> 12) + 6);
      PoolWithTag->ByteCount = v38;
      PoolWithTag->MdlFlags = 8194;
      v39 = PoolWithTag + 1;
      v107 = PoolWithTag + 1;
      v31 = 0LL;
      j = 0;
      while ( (unsigned int)v31 < v78 )
      {
        v40 = *(_DWORD *)&Pool[8 * (unsigned int)v31];
        v111 = v40;
        v41 = 0;
        v99 = 0;
        while ( v41 < (unsigned int)(*(_QWORD *)&Pool[8 * (unsigned int)v31] >> 40) )
        {
          v39->Next = (struct _MDL *)(v41 + v40);
          v39 = (struct _MDL *)((char *)v39 + 8);
          v107 = v39;
          v99 = ++v41;
        }
        v31 = (unsigned int)(v31 + 1);
        j = v31;
      }
      if ( (PoolWithTag->MdlFlags & 5) != 0 )
        MappedSystemVa = PoolWithTag->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(PoolWithTag, 0, MmCached, 0LL, 0, 0x40000010u);
      v110 = MappedSystemVa;
      if ( MappedSystemVa )
      {
        if ( *(_DWORD *)MappedSystemVa )
        {
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
          {
            v91 = MappedSystemVa[2];
            v93 = v91;
            v43 = MappedSystemVa[5];
            if ( v43 )
              *(_QWORD *)(a2 + 4968) = v43;
            v44 = MappedSystemVa[3];
            if ( v44 && MappedSystemVa[4] )
            {
              *(_QWORD *)(a2 + 1488) = v44;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
            }
            dword_1C0096870 |= 2u;
            v74 = 1;
            v45 = (char *)(MappedSystemVa + 6);
            v108 = (char *)(MappedSystemVa + 6);
            v46 = 0;
            for ( j = 0; v46 < 2; j = v46 )
            {
              if ( (v45[6] & 1) != 0 )
              {
                v47 = 0;
                v94 = 0;
                while ( v47 < *((unsigned __int16 *)v45 + 2) )
                {
                  NtfsInsertCachedRun(
                    *(_QWORD *)v80,
                    a2,
                    *(_QWORD *)&v45[16 * v47 + 16],
                    *(_QWORD *)&v45[16 * v47 + 24]);
                  v94 = ++v47;
                }
              }
              if ( !*(_DWORD *)v45 )
                break;
              v45 += *((unsigned int *)v45 + 2);
              v108 = v45;
              ++v46;
            }
            v26 = v96;
            goto LABEL_107;
          }
          v6 = 27304;
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
        }
        else
        {
          v6 = 27303;
        }
      }
      else
      {
        v6 = 27302;
      }
      goto LABEL_106;
    }
LABEL_70:
    v6 = 27301;
    dword_1C0096870 |= 4u;
LABEL_107:
    if ( v26 )
      ExFreePoolWithTag(v26, 0);
    if ( Pool && Pool != v114 )
      ExFreePoolWithTag(Pool, 0);
    if ( v85 )
    {
      LOBYTE(v31) = 1;
      KsrFreePersistedMemoryBlock(&unk_1C00714C0, v85, v31);
    }
    else
    {
      KsrFreePersistedMemory(&unk_1C00714C0, 1LL);
    }
    v5 = v74;
    if ( v74 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
      {
        LOWORD(BugCheckOnFailure[0]) = *(_WORD *)(a2 + 7896) >> 1;
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          LOWORD(BugCheckOnFailure[0]),
          &NTFS_KSR_SUCCESSFULL,
          v112[0],
          a2,
          *(_QWORD *)BugCheckOnFailure,
          *(_QWORD *)(a2 + 7904),
          a2 + 7832,
          0,
          0LL);
      }
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      if ( v6 )
      {
        DestinationString = 0LL;
        NtfsGetStrippedMessageText(v6, &DestinationString);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
        {
          LOWORD(BugCheckOnFailure[0]) = *(_WORD *)(a2 + 7896) >> 1;
          McTemplateK0phzr1jhzr4_EtwWriteTransfer(
            a2 + 7832,
            &NTFS_KSR_UNSUCCESSFULL,
            v112[0],
            a2,
            *(_QWORD *)BugCheckOnFailure,
            *(_QWORD *)(a2 + 7904),
            a2 + 7832,
            DestinationString.Length >> 1,
            DestinationString.Buffer);
        }
      }
    }
    v3 = *(_QWORD *)v80;
  }
  if ( !v5 )
  {
    *(_DWORD *)(v3 + 12) |= 0x800u;
    *(_DWORD *)(v3 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v9 = 0LL;
    for ( k = 0LL; ; k = v9 )
    {
      if ( v9 >= *(_QWORD *)(a2 + 296) )
        goto LABEL_36;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v9 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(v3, *(_QWORD *)(a2 + 72), 0) )
      {
        NtfsPerformPrefetch(
          *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 72) + 264LL),
          (v9 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        v16 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v16 != 1794 )
          v16 = *(_QWORD *)(v16 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      }
      BitMapBuffer = 0LL;
      v10 = v9 & 0xFFFFFFFFFFFF8000uLL;
      v11 = (__int64)(*(_QWORD *)(a2 + 296) - (v9 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000
          ? *(_DWORD *)(a2 + 296) - v10
          : 0x8000;
      NtfsMapStream(v3, *(_QWORD *)(v109 + 72), (LARGE_INTEGER)(v10 >> 3), (v11 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v11);
      if ( !a3 )
      {
        v12 = RtlNumberOfClearBits(&BitMapHeader);
        v91 += v12;
        v93 = v91;
        if ( *(_QWORD *)(a2 + 8184) && ((*(_DWORD *)(a2 + 8204) & 2) != 0 || *(_DWORD *)(a2 + 8176) == 1) )
        {
          v48 = 0;
          do
          {
            SetBits = RtlFindSetBits(&BitMapHeader, 1u, v48);
            v50 = SetBits;
            if ( SetBits == -1 || SetBits < v48 )
              break;
            ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
            v48 = ClearBits;
            if ( ClearBits == -1 || ClearBits < (unsigned int)v50 )
              v48 = BitMapHeader.SizeOfBitMap;
            v52 = v48 - v50;
            v104 = v50;
            v53 = v50 + v10;
            v54 = (v50 + v10) << *(_BYTE *)(a2 + 488);
            v55 = *(_QWORD *)(a2 + 8224);
            v56 = v54 < v55
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v54 - v55) / *(_QWORD *)(a2 + 0x2000));
            v57 = v48 - v50;
            v58 = v54 + v52 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
            v59 = v58 < v55
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v58 - v55) / *(_QWORD *)(a2 + 0x2000));
            if ( RtlAreBitsSet((PRTL_BITMAP)(a2 + 8176), v56, v59 - v56 + 1) )
            {
              v3 = *(_QWORD *)v80;
            }
            else
            {
              v60 = NtfsSetTPMap(v80[0]);
              if ( v60 >= 0 )
              {
                v61 = 1;
              }
              else
              {
                v61 = 0;
                if ( v60 == -1073741697 )
                  v76 = 0;
              }
              v62 = v53;
              v3 = *(_QWORD *)v80;
              NtfsSendTPMapBitNotSetEvent(v80[0], a2, v62, v10 + v57 + v104 - 1, v61);
            }
          }
          while ( v48 < BitMapHeader.SizeOfBitMap );
        }
        if ( !v76 )
          goto LABEL_36;
      }
      NtfsAddRecentlyDeallocated(v3, a2, v10, &BitMapHeader);
      if ( v75 )
        break;
LABEL_21:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      if ( ClearRuns )
      {
        v14 = 0;
        v15 = k;
        while ( v14 < ClearRuns )
        {
          NtfsAddCachedRun(v3, a2, v15 + RunArray[v14].StartingIndex, RunArray[v14].NumberOfBits, 2);
          ++v14;
        }
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v9 = BitMapHeader.SizeOfBitMap + k;
    }
    InputBuffer = 0LL;
    LODWORD(InputBuffer) = *(_DWORD *)(a2 + 356);
    v17 = BitMapHeader.SizeOfBitMap;
    DWORD1(InputBuffer) = BitMapHeader.SizeOfBitMap;
    *((_QWORD *)&InputBuffer + 1) = v10;
    v18 = P;
    if ( P )
    {
      v19 = v83;
      if ( 4 * (unsigned __int64)(8 * v83) >= BitMapHeader.SizeOfBitMap )
      {
LABEL_33:
        if ( v18 )
        {
          v89 = 0;
          memset(v18, 0, v19);
          v89 = NtfsDeviceIoControl(
                  v3,
                  *(_DEVICE_OBJECT **)(a2 + 224),
                  0x564052u,
                  0,
                  &InputBuffer,
                  0x10u,
                  v18,
                  v19,
                  0LL);
          if ( v89 >= 0 )
          {
            *(&v105.SizeOfBitMap + 1) = 0;
            v63 = BitMapHeader.SizeOfBitMap;
            v64 = BitMapHeader.SizeOfBitMap >> 5;
            v65 = BitMapHeader.SizeOfBitMap >> 5;
            v105.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
            Buffer = (PULONG)v18;
            v105.Buffer = (PULONG)v18;
            v67 = 0;
            v82 = 0;
            while ( v67 < v64 )
            {
              Buffer[v67] |= BitMapHeader.Buffer[v67];
              v82 = ++v67;
              v63 = BitMapHeader.SizeOfBitMap;
              Buffer = v105.Buffer;
            }
            for ( m = 32 * v65; ; ++m )
            {
              v82 = m;
              if ( m >= v63 )
                break;
              if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m) )
                RtlSetBit(&v105, m);
              v63 = BitMapHeader.SizeOfBitMap;
            }
            BitMapHeader.Buffer = (PULONG)v18;
          }
          else
          {
            v75 = 0;
            *(_DWORD *)(a2 + 5572) &= ~1u;
          }
        }
        goto LABEL_21;
      }
      ExFreePoolWithTag(P, 0);
      P = 0LL;
      v17 = BitMapHeader.SizeOfBitMap;
    }
    v19 = 4 * ((v17 + 31) >> 5);
    v83 = v19;
    v90 = v19;
    v18 = ExAllocatePoolWithTag((POOL_TYPE)512, v19, 0x4246744Eu);
    P = v18;
    goto LABEL_33;
  }
LABEL_36:
  *(_QWORD *)(a2 + 1504) = 0LL;
  v20 = *(_QWORD *)(a2 + 536);
  if ( v20 )
    *(_QWORD *)(v20 + 136) = 0LL;
  v21 = *(_QWORD *)(a2 + 528);
  if ( v21 )
    *(_QWORD *)(v21 + 136) = 0LL;
LABEL_157:
  if ( !a3 )
  {
    v69 = v91;
    *(_QWORD *)(a2 + 304) = v91;
    v70 = *(_QWORD *)(a2 + 8328);
    if ( v70 > v69 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v69, v70);
      v69 = *(_QWORD *)(v102 + 304);
    }
    v71 = *(_QWORD *)(a2 + 8336);
    if ( v71 < v69 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v69, v71);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  result = *(_DWORD *)(v3 + 12);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v3 + 12) = result;
  }
  return result;
}
