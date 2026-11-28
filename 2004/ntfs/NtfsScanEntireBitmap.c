/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C018E96C
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005EAF8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsGetVolumeData @ 0x1C0113E68 (NtfsGetVolumeData.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsGatherAllocationInformation @ 0x1C015F000 (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C018E248 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C0211408 (NtfsChangeVolumeSize.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0224C68 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0018820 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0023AC8 (NtfsAcquirePagingResourceShared.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C00437BC (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066804 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C01260F4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C0129C5C (NtfsPositionCachedLcnByLength.c)
 *     NtfsMapStream @ 0x1C012A1F8 (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C012ACE8 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C0131BF4 (NtfsDeviceIoControl.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C018F8E4 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsInsertCachedRun @ 0x1C01F600C (NtfsInsertCachedRun.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F6F4C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01F71DC (NtfsSetTPMap.c)
 *     NtfsGetStrippedMessageText @ 0x1C0201EB0 (NtfsGetStrippedMessageText.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r13
  char v5; // si
  ULONG v6; // r14d
  ULONG SizeOfBitMap; // edx
  __int64 v8; // rsi
  LONGLONG v9; // r15
  ULONG v10; // esi
  ULONG v11; // eax
  ULONG ClearRuns; // r14d
  unsigned __int16 v13; // si
  __int64 v14; // r15
  __int64 v15; // rcx
  ULONG v16; // r8d
  PVOID v17; // r14
  ULONG v18; // r15d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 *i; // rsi
  char v23; // al
  _BYTE *Pool; // r13
  struct _MDL *v25; // r15
  __int64 v26; // rcx
  int ActivityIdIrp; // eax
  const GUID *v28; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v30; // r8
  int v31; // eax
  unsigned int v32; // r8d
  unsigned int v33; // r9d
  unsigned int v34; // edx
  __int64 v35; // rsi
  struct _MDL *PoolWithTag; // rax
  __int64 v37; // rsi
  struct _MDL *v38; // r9
  int v39; // r11d
  unsigned int v40; // edx
  _QWORD *MappedSystemVa; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  char *v44; // rsi
  unsigned int v45; // r12d
  unsigned int v46; // r15d
  ULONG v47; // esi
  ULONG SetBits; // eax
  __int64 v49; // r14
  ULONG ClearBits; // eax
  unsigned int v51; // r11d
  int v52; // r13d
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // r9
  ULONG v55; // r10d
  int v56; // r14d
  unsigned __int64 v57; // rax
  unsigned int v58; // eax
  int v59; // eax
  char v60; // cl
  int v61; // r8d
  ULONG v62; // eax
  ULONG v63; // r10d
  ULONG v64; // esi
  PULONG Buffer; // r9
  ULONG v66; // r8d
  ULONG m; // esi
  signed __int64 v68; // rcx
  signed __int64 v69; // rax
  signed __int64 v70; // rax
  int result; // eax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-418h]
  char v73; // [rsp+50h] [rbp-3E8h]
  char v74; // [rsp+51h] [rbp-3E7h]
  char v75; // [rsp+53h] [rbp-3E5h]
  unsigned __int16 v76[2]; // [rsp+58h] [rbp-3E0h] BYREF
  unsigned int v77; // [rsp+5Ch] [rbp-3DCh] BYREF
  unsigned int j; // [rsp+60h] [rbp-3D8h]
  int v79[2]; // [rsp+68h] [rbp-3D0h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-3C8h] BYREF
  ULONG v81; // [rsp+80h] [rbp-3B8h]
  ULONG v82; // [rsp+88h] [rbp-3B0h]
  PVOID Bcb; // [rsp+90h] [rbp-3A8h] BYREF
  __int64 v84; // [rsp+98h] [rbp-3A0h] BYREF
  PVOID P; // [rsp+A0h] [rbp-398h]
  int v86; // [rsp+A8h] [rbp-390h]
  unsigned int v87; // [rsp+ACh] [rbp-38Ch] BYREF
  int v88; // [rsp+B0h] [rbp-388h]
  ULONG v89; // [rsp+B4h] [rbp-384h]
  signed __int64 v90; // [rsp+B8h] [rbp-380h]
  __int64 v91; // [rsp+C0h] [rbp-378h]
  signed __int64 v92; // [rsp+C8h] [rbp-370h]
  unsigned int v93; // [rsp+D0h] [rbp-368h]
  unsigned int v94; // [rsp+D4h] [rbp-364h]
  struct _MDL *v95; // [rsp+D8h] [rbp-360h]
  _BYTE *v96; // [rsp+E0h] [rbp-358h]
  __int64 k; // [rsp+E8h] [rbp-350h]
  unsigned int v98; // [rsp+F0h] [rbp-348h]
  _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-340h] BYREF
  PULONG BitMapBuffer; // [rsp+108h] [rbp-330h] BYREF
  __int64 v101; // [rsp+110h] [rbp-328h]
  __int64 v102; // [rsp+118h] [rbp-320h]
  __int64 v103; // [rsp+120h] [rbp-318h]
  _RTL_BITMAP v104; // [rsp+128h] [rbp-310h] BYREF
  __int64 *v105; // [rsp+138h] [rbp-300h]
  struct _MDL *v106; // [rsp+140h] [rbp-2F8h]
  char *v107; // [rsp+150h] [rbp-2E8h]
  __int64 v108; // [rsp+158h] [rbp-2E0h]
  _QWORD *v109; // [rsp+168h] [rbp-2D0h]
  int v110; // [rsp+170h] [rbp-2C8h]
  const GUID *v111[3]; // [rsp+180h] [rbp-2B8h] BYREF
  __int128 InputBuffer; // [rsp+198h] [rbp-2A0h] BYREF
  _BYTE v113[64]; // [rsp+1B0h] [rbp-288h] BYREF
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+1F0h] [rbp-248h] BYREF

  v101 = a2;
  v3 = a1;
  *(_QWORD *)v79 = a1;
  v102 = a1;
  v91 = a2;
  v108 = a2;
  BitMapHeader = 0LL;
  v82 = 0;
  v89 = 0;
  P = 0LL;
  v90 = 0LL;
  v92 = 0LL;
  v75 = 1;
  v5 = 0;
  v73 = 0;
  memset(v111, 0, sizeof(v111));
  v6 = 0;
  Bcb = 0LL;
  if ( a3 )
  {
    v76[0] = 0;
    if ( *(__int64 *)(a2 + 1504) < 1024 )
    {
      v21 = a2 + 512;
      for ( i = *(__int64 **)(a2 + 512); ; i = (__int64 *)*i )
      {
        v105 = i;
        if ( i == (__int64 *)v21 )
          break;
        v23 = NtfsPositionCachedLcnByLength((__int64)(i + 10), i[16], 0LL, 0LL, 1, v76);
        if ( v23 )
          goto LABEL_157;
        if ( v76[0] < *((_WORD *)i + 71) )
          v23 = *(_WORD *)(i[12] + 2LL * v76[0]) != 0xFFFF;
        if ( v23 )
          goto LABEL_157;
      }
      v5 = 0;
    }
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a2 + 5572) & 1) == 0 || (v74 = 1, KeAreAllApcsDisabled()) )
LABEL_49:
    v74 = 0;
  if ( *(_QWORD *)(a2 + 528) )
    NtfsReinitializeCachedRunsInTier();
  if ( *(_QWORD *)(a2 + 536) )
    NtfsReinitializeCachedRunsInTier();
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0
    && (dword_1C0095870 & 1) != 0
    && (dword_1C0095870 & 6) == 0 )
  {
    v84 = 0LL;
    Pool = 0LL;
    v96 = 0LL;
    v77 = 0;
    v25 = 0LL;
    v95 = 0LL;
    v26 = *(_QWORD *)(*(_QWORD *)v79 + 104LL);
    if ( v26 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(v26, &v111[1]);
      v28 = (const GUID *)&v111[1];
      if ( ActivityIdIrp < 0 )
        v28 = 0LL;
      v111[0] = v28;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v111[1] = *ActivityIdThread;
        v111[0] = (const GUID *)&v111[1];
      }
      else
      {
        v111[0] = 0LL;
      }
    }
    v86 = KsrEnumeratePersistedMemory(&unk_1C00706E0, NtfsGetBlockIdForKSR, &v84);
    if ( v86 < 0 || !v84 )
    {
      v6 = 27298;
      goto LABEL_106;
    }
    if ( *(_QWORD *)(a2 + 8184) )
    {
      v6 = 27299;
LABEL_106:
      dword_1C0095870 |= 4u;
      goto LABEL_107;
    }
    v31 = KsrClaimPersistedMemory(&unk_1C00706E0, v84, v113, 8LL, 0, &v77);
    v86 = v31;
    if ( (int)(v31 + 0x80000000) >= 0 && v31 != -1073741789 )
    {
LABEL_65:
      v6 = 27300;
      goto LABEL_106;
    }
    v32 = v77;
    if ( v77 <= 8 )
    {
      Pool = v113;
      v96 = v113;
    }
    else
    {
      v87 = 0;
      Pool = ExAllocatePool((POOL_TYPE)512, 8LL * v77);
      v96 = Pool;
      if ( !Pool )
        goto LABEL_70;
      v86 = KsrClaimPersistedMemory(&unk_1C00706E0, v84, Pool, v77, 0, &v87);
      if ( v86 < 0 )
        goto LABEL_65;
      v32 = v87;
      v77 = v87;
    }
    v33 = 0;
    v94 = 0;
    v34 = 0;
    j = 0;
    while ( v34 < v32 )
    {
      v33 += *(_QWORD *)&Pool[8 * v34] >> 40;
      v94 = v33;
      j = ++v34;
    }
    v35 = v33;
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v33 + 48, 0x4246744Eu);
    v25 = PoolWithTag;
    v95 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->Next = 0LL;
      *(_OWORD *)&PoolWithTag->Process = 0LL;
      *(_OWORD *)&PoolWithTag->StartVa = 0LL;
      v37 = v35 << 12;
      v103 = v37;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v37 + 4095) >> 12) + 6);
      PoolWithTag->ByteCount = v37;
      PoolWithTag->MdlFlags = 8194;
      v38 = PoolWithTag + 1;
      v106 = PoolWithTag + 1;
      v30 = 0LL;
      j = 0;
      while ( (unsigned int)v30 < v77 )
      {
        v39 = *(_DWORD *)&Pool[8 * (unsigned int)v30];
        v110 = v39;
        v40 = 0;
        v98 = 0;
        while ( v40 < (unsigned int)(*(_QWORD *)&Pool[8 * (unsigned int)v30] >> 40) )
        {
          v38->Next = (struct _MDL *)(v40 + v39);
          v38 = (struct _MDL *)((char *)v38 + 8);
          v106 = v38;
          v98 = ++v40;
        }
        v30 = (unsigned int)(v30 + 1);
        j = v30;
      }
      if ( (PoolWithTag->MdlFlags & 5) != 0 )
        MappedSystemVa = PoolWithTag->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(PoolWithTag, 0, MmCached, 0LL, 0, 0x40000010u);
      v109 = MappedSystemVa;
      if ( MappedSystemVa )
      {
        if ( *(_DWORD *)MappedSystemVa )
        {
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
          {
            v90 = MappedSystemVa[2];
            v92 = v90;
            v42 = MappedSystemVa[5];
            if ( v42 )
              *(_QWORD *)(a2 + 4968) = v42;
            v43 = MappedSystemVa[3];
            if ( v43 && MappedSystemVa[4] )
            {
              *(_QWORD *)(a2 + 1488) = v43;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
            }
            dword_1C0095870 |= 2u;
            v73 = 1;
            v44 = (char *)(MappedSystemVa + 6);
            v107 = (char *)(MappedSystemVa + 6);
            v45 = 0;
            for ( j = 0; v45 < 2; j = v45 )
            {
              if ( (v44[6] & 1) != 0 )
              {
                v46 = 0;
                v93 = 0;
                while ( v46 < *((unsigned __int16 *)v44 + 2) )
                {
                  NtfsInsertCachedRun(
                    *(_QWORD *)v79,
                    a2,
                    *(_QWORD *)&v44[16 * v46 + 16],
                    *(_QWORD *)&v44[16 * v46 + 24]);
                  v93 = ++v46;
                }
              }
              if ( !*(_DWORD *)v44 )
                break;
              v44 += *((unsigned int *)v44 + 2);
              v107 = v44;
              ++v45;
            }
            v25 = v95;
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
    dword_1C0095870 |= 4u;
LABEL_107:
    if ( v25 )
      ExFreePoolWithTag(v25, 0);
    if ( Pool && Pool != v113 )
      ExFreePoolWithTag(Pool, 0);
    if ( v84 )
    {
      LOBYTE(v30) = 1;
      KsrFreePersistedMemoryBlock(&unk_1C00706E0, v84, v30);
    }
    else
    {
      KsrFreePersistedMemory(&unk_1C00706E0, 1LL);
    }
    v5 = v73;
    if ( v73 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
      {
        LOWORD(BugCheckOnFailure[0]) = *(_WORD *)(a2 + 7896) >> 1;
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          LOWORD(BugCheckOnFailure[0]),
          &NTFS_KSR_SUCCESSFULL,
          v111[0],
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
            v111[0],
            a2,
            *(_QWORD *)BugCheckOnFailure,
            *(_QWORD *)(a2 + 7904),
            a2 + 7832,
            DestinationString.Length >> 1,
            DestinationString.Buffer);
        }
      }
    }
    v3 = *(_QWORD *)v79;
  }
  if ( !v5 )
  {
    *(_DWORD *)(v3 + 16) |= 0x800u;
    *(_DWORD *)(v3 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v8 = 0LL;
    for ( k = 0LL; ; k = v8 )
    {
      if ( v8 >= *(_QWORD *)(a2 + 296) )
        goto LABEL_36;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v8 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(v3, *(_QWORD *)(a2 + 72), 0) )
      {
        NtfsPerformPrefetch(
          *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 72) + 264LL),
          (v8 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        v15 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v15 != 1794 )
          v15 = *(_QWORD *)(v15 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
      }
      BitMapBuffer = 0LL;
      v9 = v8 & 0xFFFFFFFFFFFF8000uLL;
      v10 = (__int64)(*(_QWORD *)(a2 + 296) - (v8 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000
          ? *(_DWORD *)(a2 + 296) - v9
          : 0x8000;
      NtfsMapStream(v3, *(_QWORD *)(v108 + 72), (LARGE_INTEGER)(v9 >> 3), (v10 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v10);
      if ( !a3 )
      {
        v11 = RtlNumberOfClearBits(&BitMapHeader);
        v90 += v11;
        v92 = v90;
        if ( *(_QWORD *)(a2 + 8184) && ((*(_DWORD *)(a2 + 8204) & 2) != 0 || *(_DWORD *)(a2 + 8176) == 1) )
        {
          v47 = 0;
          do
          {
            SetBits = RtlFindSetBits(&BitMapHeader, 1u, v47);
            v49 = SetBits;
            if ( SetBits == -1 || SetBits < v47 )
              break;
            ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
            v47 = ClearBits;
            if ( ClearBits == -1 || ClearBits < (unsigned int)v49 )
              v47 = BitMapHeader.SizeOfBitMap;
            v51 = v47 - v49;
            v103 = v49;
            v52 = v49 + v9;
            v53 = (v49 + v9) << *(_BYTE *)(a2 + 488);
            v54 = *(_QWORD *)(a2 + 8224);
            v55 = v53 < v54
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v53 - v54) / *(_QWORD *)(a2 + 0x2000));
            v56 = v47 - v49;
            v57 = v53 + v51 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
            v58 = v57 < v54
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v57 - v54) / *(_QWORD *)(a2 + 0x2000));
            if ( RtlAreBitsSet((PRTL_BITMAP)(a2 + 8176), v55, v58 - v55 + 1) )
            {
              v3 = *(_QWORD *)v79;
            }
            else
            {
              v59 = NtfsSetTPMap(v79[0]);
              if ( v59 >= 0 )
              {
                v60 = 1;
              }
              else
              {
                v60 = 0;
                if ( v59 == -1073741697 )
                  v75 = 0;
              }
              v61 = v52;
              v3 = *(_QWORD *)v79;
              NtfsSendTPMapBitNotSetEvent(v79[0], a2, v61, v9 + v56 + v103 - 1, v60);
            }
          }
          while ( v47 < BitMapHeader.SizeOfBitMap );
        }
        if ( !v75 )
          goto LABEL_36;
      }
      NtfsAddRecentlyDeallocated(v3, a2, v9, &BitMapHeader);
      if ( v74 )
        break;
LABEL_21:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      if ( ClearRuns )
      {
        v13 = 0;
        v14 = k;
        while ( v13 < ClearRuns )
        {
          NtfsAddCachedRun(v3, a2, v14 + RunArray[v13].StartingIndex, RunArray[v13].NumberOfBits, 2);
          ++v13;
        }
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v8 = BitMapHeader.SizeOfBitMap + k;
    }
    InputBuffer = 0LL;
    LODWORD(InputBuffer) = *(_DWORD *)(a2 + 356);
    v16 = BitMapHeader.SizeOfBitMap;
    DWORD1(InputBuffer) = BitMapHeader.SizeOfBitMap;
    *((_QWORD *)&InputBuffer + 1) = v9;
    v17 = P;
    if ( P )
    {
      v18 = v82;
      if ( 4 * (unsigned __int64)(8 * v82) >= BitMapHeader.SizeOfBitMap )
      {
LABEL_33:
        if ( v17 )
        {
          v88 = 0;
          memset(v17, 0, v18);
          v88 = NtfsDeviceIoControl(
                  v3,
                  *(_DEVICE_OBJECT **)(a2 + 224),
                  0x564052u,
                  0,
                  &InputBuffer,
                  0x10u,
                  v17,
                  v18,
                  0LL);
          if ( v88 >= 0 )
          {
            *(&v104.SizeOfBitMap + 1) = 0;
            v62 = BitMapHeader.SizeOfBitMap;
            v63 = BitMapHeader.SizeOfBitMap >> 5;
            v64 = BitMapHeader.SizeOfBitMap >> 5;
            v104.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
            Buffer = (PULONG)v17;
            v104.Buffer = (PULONG)v17;
            v66 = 0;
            v81 = 0;
            while ( v66 < v63 )
            {
              Buffer[v66] |= BitMapHeader.Buffer[v66];
              v81 = ++v66;
              v62 = BitMapHeader.SizeOfBitMap;
              Buffer = v104.Buffer;
            }
            for ( m = 32 * v64; ; ++m )
            {
              v81 = m;
              if ( m >= v62 )
                break;
              if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m) )
                RtlSetBit(&v104, m);
              v62 = BitMapHeader.SizeOfBitMap;
            }
            BitMapHeader.Buffer = (PULONG)v17;
          }
          else
          {
            v74 = 0;
            *(_DWORD *)(a2 + 5572) &= ~1u;
          }
        }
        goto LABEL_21;
      }
      ExFreePoolWithTag(P, 0);
      P = 0LL;
      v16 = BitMapHeader.SizeOfBitMap;
    }
    v18 = 4 * ((v16 + 31) >> 5);
    v82 = v18;
    v89 = v18;
    v17 = ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x4246744Eu);
    P = v17;
    goto LABEL_33;
  }
LABEL_36:
  *(_QWORD *)(a2 + 1504) = 0LL;
  v19 = *(_QWORD *)(a2 + 536);
  if ( v19 )
    *(_QWORD *)(v19 + 136) = 0LL;
  v20 = *(_QWORD *)(a2 + 528);
  if ( v20 )
    *(_QWORD *)(v20 + 136) = 0LL;
LABEL_157:
  if ( !a3 )
  {
    v68 = v90;
    *(_QWORD *)(a2 + 304) = v90;
    v69 = *(_QWORD *)(a2 + 8328);
    if ( v69 > v68 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v68, v69);
      v68 = *(_QWORD *)(v101 + 304);
    }
    v70 = *(_QWORD *)(a2 + 8336);
    if ( v70 < v68 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v68, v70);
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
  result = *(_DWORD *)(v3 + 16);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v3 + 16) = result;
  }
  return result;
}
