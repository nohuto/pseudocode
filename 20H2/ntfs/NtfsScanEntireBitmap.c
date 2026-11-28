/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C0182240
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005EC88 (NtfsGatherAllocationInformationEx.c)
 *     NtfsDeallocateClusters @ 0x1C010D02C (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010EA00 (NtfsAllocateClustersPriv.c)
 *     NtfsGetVolumeData @ 0x1C015EEFC (NtfsGetVolumeData.c)
 *     NtfsGatherAllocationInformation @ 0x1C015FD50 (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0181B1C (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C02124C8 (NtfsChangeVolumeSize.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0225D28 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000C3E0 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0017618 (NtfsAcquirePagingResourceShared.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C004393C (McTemplateK0phzr1jhzr4_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066994 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C010CEE4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C0110A4C (NtfsPositionCachedLcnByLength.c)
 *     NtfsMapStream @ 0x1C0110FE8 (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C0111AD8 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C0118914 (NtfsDeviceIoControl.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C01831D0 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsInsertCachedRun @ 0x1C01F70CC (NtfsInsertCachedRun.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F800C (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01F829C (NtfsSetTPMap.c)
 *     NtfsGetStrippedMessageText @ 0x1C0202F70 (NtfsGetStrippedMessageText.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r13
  char v5; // r15
  ULONG v6; // r14d
  unsigned __int16 v7; // si
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG SizeOfBitMap; // edx
  __int64 v11; // rsi
  LONGLONG v12; // r15
  ULONG v13; // esi
  ULONG v14; // eax
  ULONG ClearRuns; // r14d
  unsigned __int16 v16; // si
  __int64 v17; // r15
  __int64 v18; // rcx
  ULONG v19; // r8d
  PVOID v20; // r14
  ULONG v21; // r15d
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r15
  __int64 *i; // rsi
  char v26; // al
  _BYTE *Pool; // r13
  struct _MDL *v28; // r15
  __int64 v29; // rcx
  int ActivityIdIrp; // eax
  const GUID *v31; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // r8d
  unsigned int v36; // r9d
  unsigned int v37; // edx
  __int64 v38; // rsi
  struct _MDL *PoolWithTag; // rax
  __int64 v40; // rsi
  struct _MDL *v41; // r9
  int v42; // r11d
  unsigned int v43; // edx
  _QWORD *MappedSystemVa; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  char *v47; // rsi
  unsigned int v48; // r12d
  unsigned int v49; // r15d
  ULONG v50; // esi
  ULONG SetBits; // eax
  __int64 v52; // r14
  ULONG ClearBits; // eax
  unsigned int v54; // r11d
  int v55; // r13d
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // r9
  ULONG v58; // r10d
  int v59; // r14d
  unsigned __int64 v60; // rax
  unsigned int v61; // eax
  int v62; // eax
  char v63; // cl
  int v64; // r8d
  ULONG v65; // eax
  ULONG v66; // r10d
  ULONG v67; // esi
  PULONG Buffer; // r9
  ULONG v69; // r8d
  ULONG m; // esi
  signed __int64 v71; // rcx
  signed __int64 v72; // rax
  signed __int64 v73; // rax
  int result; // eax
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-418h]
  char v76; // [rsp+50h] [rbp-3E8h]
  char v77; // [rsp+51h] [rbp-3E7h]
  char v78; // [rsp+53h] [rbp-3E5h]
  unsigned __int16 v79[2]; // [rsp+58h] [rbp-3E0h] BYREF
  unsigned int v80; // [rsp+5Ch] [rbp-3DCh] BYREF
  unsigned int j; // [rsp+60h] [rbp-3D8h]
  int v82[2]; // [rsp+68h] [rbp-3D0h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-3C8h] BYREF
  ULONG v84; // [rsp+80h] [rbp-3B8h]
  ULONG v85; // [rsp+88h] [rbp-3B0h]
  PVOID Bcb; // [rsp+90h] [rbp-3A8h] BYREF
  __int64 v87; // [rsp+98h] [rbp-3A0h] BYREF
  PVOID P; // [rsp+A0h] [rbp-398h]
  int v89; // [rsp+A8h] [rbp-390h]
  unsigned int v90; // [rsp+ACh] [rbp-38Ch] BYREF
  int v91; // [rsp+B0h] [rbp-388h]
  ULONG v92; // [rsp+B4h] [rbp-384h]
  signed __int64 v93; // [rsp+B8h] [rbp-380h]
  __int64 v94; // [rsp+C0h] [rbp-378h]
  signed __int64 v95; // [rsp+C8h] [rbp-370h]
  unsigned int v96; // [rsp+D0h] [rbp-368h]
  unsigned int v97; // [rsp+D4h] [rbp-364h]
  __int16 v98; // [rsp+D8h] [rbp-360h]
  struct _MDL *v99; // [rsp+E0h] [rbp-358h]
  _BYTE *v100; // [rsp+E8h] [rbp-350h]
  __int64 k; // [rsp+F0h] [rbp-348h]
  unsigned int v102; // [rsp+F8h] [rbp-340h]
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp-338h] BYREF
  PULONG BitMapBuffer; // [rsp+110h] [rbp-328h] BYREF
  __int64 v105; // [rsp+118h] [rbp-320h]
  __int64 v106; // [rsp+120h] [rbp-318h]
  __int64 v107; // [rsp+128h] [rbp-310h]
  _RTL_BITMAP v108; // [rsp+130h] [rbp-308h] BYREF
  __int64 *v109; // [rsp+140h] [rbp-2F8h]
  struct _MDL *v110; // [rsp+148h] [rbp-2F0h]
  char *v111; // [rsp+158h] [rbp-2E0h]
  __int64 v112; // [rsp+160h] [rbp-2D8h]
  _QWORD *v113; // [rsp+170h] [rbp-2C8h]
  int v114; // [rsp+178h] [rbp-2C0h]
  const GUID *v115[3]; // [rsp+188h] [rbp-2B0h] BYREF
  __int128 InputBuffer; // [rsp+1A0h] [rbp-298h] BYREF
  _BYTE v117[64]; // [rsp+1B0h] [rbp-288h] BYREF
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+1F0h] [rbp-248h] BYREF

  v105 = a2;
  v3 = a1;
  *(_QWORD *)v82 = a1;
  v106 = a1;
  v94 = a2;
  v112 = a2;
  BitMapHeader = 0LL;
  v85 = 0;
  v92 = 0;
  P = 0LL;
  v93 = 0LL;
  v95 = 0LL;
  v78 = 1;
  v5 = 0;
  v76 = 0;
  memset(v115, 0, sizeof(v115));
  v6 = 0;
  Bcb = 0LL;
  if ( a3 )
  {
    v79[0] = 0;
    if ( *(__int64 *)(a2 + 1504) < 1024 )
    {
      v24 = a2 + 512;
      for ( i = *(__int64 **)(a2 + 512); ; i = (__int64 *)*i )
      {
        v109 = i;
        if ( i == (__int64 *)v24 )
          break;
        v26 = NtfsPositionCachedLcnByLength((__int64)(i + 10), i[16], 0LL, 0LL, 1, v79);
        if ( v26 )
          goto LABEL_157;
        a1 = v79[0];
        if ( v79[0] < *((_WORD *)i + 71) )
        {
          a1 = i[12];
          v26 = *(_WORD *)(a1 + 2LL * v79[0]) != 0xFFFF;
        }
        if ( v26 )
          goto LABEL_157;
      }
      v5 = 0;
    }
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a2 + 5572) & 1) == 0 || (v77 = 1, KeAreAllApcsDisabled()) )
LABEL_49:
    v77 = 0;
  v7 = word_1C0096888;
  v98 = word_1C0096888;
  v8 = *(_QWORD *)(a2 + 528);
  if ( v8 )
    NtfsReinitializeCachedRunsInTier(a1, v8, (unsigned __int16)word_1C0096888);
  v9 = *(_QWORD *)(a2 + 536);
  if ( v9 )
    NtfsReinitializeCachedRunsInTier(a1, v9, v7);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0
    && (dword_1C0096870 & 1) != 0
    && (dword_1C0096870 & 6) == 0 )
  {
    v87 = 0LL;
    Pool = 0LL;
    v100 = 0LL;
    v80 = 0;
    v28 = 0LL;
    v99 = 0LL;
    v29 = *(_QWORD *)(*(_QWORD *)v82 + 104LL);
    if ( v29 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(v29, &v115[1]);
      v31 = (const GUID *)&v115[1];
      if ( ActivityIdIrp < 0 )
        v31 = 0LL;
      v115[0] = v31;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v115[1] = *ActivityIdThread;
        v115[0] = (const GUID *)&v115[1];
      }
      else
      {
        v115[0] = 0LL;
      }
    }
    v89 = KsrEnumeratePersistedMemory(&unk_1C00716D0, NtfsGetBlockIdForKSR, &v87);
    if ( v89 < 0 || !v87 )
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
    v34 = KsrClaimPersistedMemory(&unk_1C00716D0, v87, v117, 8LL, 0, &v80);
    v89 = v34;
    if ( (int)(v34 + 0x80000000) >= 0 && v34 != -1073741789 )
    {
LABEL_65:
      v6 = 27300;
      goto LABEL_106;
    }
    v35 = v80;
    if ( v80 <= 8 )
    {
      Pool = v117;
      v100 = v117;
    }
    else
    {
      v90 = 0;
      Pool = ExAllocatePool((POOL_TYPE)512, 8LL * v80);
      v100 = Pool;
      if ( !Pool )
        goto LABEL_70;
      v89 = KsrClaimPersistedMemory(&unk_1C00716D0, v87, Pool, v80, 0, &v90);
      if ( v89 < 0 )
        goto LABEL_65;
      v35 = v90;
      v80 = v90;
    }
    v36 = 0;
    v102 = 0;
    v37 = 0;
    j = 0;
    while ( v37 < v35 )
    {
      v36 += *(_QWORD *)&Pool[8 * v37] >> 40;
      v102 = v36;
      j = ++v37;
    }
    v38 = v36;
    PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v36 + 48, 0x4246744Eu);
    v28 = PoolWithTag;
    v99 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)&PoolWithTag->Next = 0LL;
      *(_OWORD *)&PoolWithTag->Process = 0LL;
      *(_OWORD *)&PoolWithTag->StartVa = 0LL;
      v40 = v38 << 12;
      v107 = v40;
      PoolWithTag->Size = 8 * (((unsigned __int64)(v40 + 4095) >> 12) + 6);
      PoolWithTag->ByteCount = v40;
      PoolWithTag->MdlFlags = 8194;
      v41 = PoolWithTag + 1;
      v110 = PoolWithTag + 1;
      v33 = 0LL;
      j = 0;
      while ( (unsigned int)v33 < v80 )
      {
        v42 = *(_DWORD *)&Pool[8 * (unsigned int)v33];
        v114 = v42;
        v43 = 0;
        v96 = 0;
        while ( v43 < (unsigned int)(*(_QWORD *)&Pool[8 * (unsigned int)v33] >> 40) )
        {
          v41->Next = (struct _MDL *)(v43 + v42);
          v41 = (struct _MDL *)((char *)v41 + 8);
          v110 = v41;
          v96 = ++v43;
        }
        v33 = (unsigned int)(v33 + 1);
        j = v33;
      }
      if ( (PoolWithTag->MdlFlags & 5) != 0 )
        MappedSystemVa = PoolWithTag->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(PoolWithTag, 0, MmCached, 0LL, 0, 0x40000010u);
      v113 = MappedSystemVa;
      if ( MappedSystemVa )
      {
        if ( *(_DWORD *)MappedSystemVa )
        {
          if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
          {
            v93 = MappedSystemVa[2];
            v95 = v93;
            v45 = MappedSystemVa[5];
            if ( v45 )
              *(_QWORD *)(a2 + 4968) = v45;
            v46 = MappedSystemVa[3];
            if ( v46 && MappedSystemVa[4] )
            {
              *(_QWORD *)(a2 + 1488) = v46;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
            }
            dword_1C0096870 |= 2u;
            v76 = 1;
            v47 = (char *)(MappedSystemVa + 6);
            v111 = (char *)(MappedSystemVa + 6);
            v48 = 0;
            for ( j = 0; v48 < 2; j = v48 )
            {
              if ( (v47[6] & 1) != 0 )
              {
                v49 = 0;
                v97 = 0;
                while ( v49 < *((unsigned __int16 *)v47 + 2) )
                {
                  NtfsInsertCachedRun(
                    *(_QWORD *)v82,
                    a2,
                    *(_QWORD *)&v47[16 * v49 + 16],
                    *(_QWORD *)&v47[16 * v49 + 24]);
                  v97 = ++v49;
                }
              }
              if ( !*(_DWORD *)v47 )
                break;
              v47 += *((unsigned int *)v47 + 2);
              v111 = v47;
              ++v48;
            }
            v28 = v99;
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
    if ( v28 )
      ExFreePoolWithTag(v28, 0);
    if ( Pool && Pool != v117 )
      ExFreePoolWithTag(Pool, 0);
    if ( v87 )
    {
      LOBYTE(v33) = 1;
      KsrFreePersistedMemoryBlock(&unk_1C00716D0, v87, v33);
    }
    else
    {
      KsrFreePersistedMemory(&unk_1C00716D0, 1LL);
    }
    v5 = v76;
    if ( v76 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
      {
        LOWORD(BugCheckOnFailure[0]) = *(_WORD *)(a2 + 7896) >> 1;
        McTemplateK0phzr1jhzr4_EtwWriteTransfer(
          LOWORD(BugCheckOnFailure[0]),
          &NTFS_KSR_SUCCESSFULL,
          v115[0],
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
            v115[0],
            a2,
            *(_QWORD *)BugCheckOnFailure,
            *(_QWORD *)(a2 + 7904),
            a2 + 7832,
            DestinationString.Length >> 1,
            DestinationString.Buffer);
        }
      }
    }
    v3 = *(_QWORD *)v82;
  }
  if ( !v5 )
  {
    *(_DWORD *)(v3 + 16) |= 0x800u;
    *(_DWORD *)(v3 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v11 = 0LL;
    for ( k = 0LL; ; k = v11 )
    {
      if ( v11 >= *(_QWORD *)(a2 + 296) )
        goto LABEL_36;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v11 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(v3, *(_QWORD *)(a2 + 72), 0) )
      {
        NtfsPerformPrefetch(
          *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 72) + 264LL),
          (v11 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        v18 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v18 != 1794 )
          v18 = *(_QWORD *)(v18 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
      }
      BitMapBuffer = 0LL;
      v12 = v11 & 0xFFFFFFFFFFFF8000uLL;
      v13 = (__int64)(*(_QWORD *)(a2 + 296) - (v11 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000
          ? *(_DWORD *)(a2 + 296) - v12
          : 0x8000;
      NtfsMapStream(v3, *(_QWORD *)(v112 + 72), (LARGE_INTEGER)(v12 >> 3), (v13 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v13);
      if ( !a3 )
      {
        v14 = RtlNumberOfClearBits(&BitMapHeader);
        v93 += v14;
        v95 = v93;
        if ( *(_QWORD *)(a2 + 8184) && ((*(_DWORD *)(a2 + 8204) & 2) != 0 || *(_DWORD *)(a2 + 8176) == 1) )
        {
          v50 = 0;
          do
          {
            SetBits = RtlFindSetBits(&BitMapHeader, 1u, v50);
            v52 = SetBits;
            if ( SetBits == -1 || SetBits < v50 )
              break;
            ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
            v50 = ClearBits;
            if ( ClearBits == -1 || ClearBits < (unsigned int)v52 )
              v50 = BitMapHeader.SizeOfBitMap;
            v54 = v50 - v52;
            v107 = v52;
            v55 = v52 + v12;
            v56 = (v52 + v12) << *(_BYTE *)(a2 + 488);
            v57 = *(_QWORD *)(a2 + 8224);
            v58 = v56 < v57
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v56 - v57) / *(_QWORD *)(a2 + 0x2000));
            v59 = v50 - v52;
            v60 = v56 + v54 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
            v61 = v60 < v57
                ? 0
                : (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v60 - v57) / *(_QWORD *)(a2 + 0x2000));
            if ( RtlAreBitsSet((PRTL_BITMAP)(a2 + 8176), v58, v61 - v58 + 1) )
            {
              v3 = *(_QWORD *)v82;
            }
            else
            {
              v62 = NtfsSetTPMap(v82[0]);
              if ( v62 >= 0 )
              {
                v63 = 1;
              }
              else
              {
                v63 = 0;
                if ( v62 == -1073741697 )
                  v78 = 0;
              }
              v64 = v55;
              v3 = *(_QWORD *)v82;
              NtfsSendTPMapBitNotSetEvent(v82[0], a2, v64, v12 + v59 + v107 - 1, v63);
            }
          }
          while ( v50 < BitMapHeader.SizeOfBitMap );
        }
        if ( !v78 )
          goto LABEL_36;
      }
      NtfsAddRecentlyDeallocated(v3, a2, v12, &BitMapHeader);
      if ( v77 )
        break;
LABEL_21:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      if ( ClearRuns )
      {
        v16 = 0;
        v17 = k;
        while ( v16 < ClearRuns )
        {
          NtfsAddCachedRun(v3, a2, v17 + RunArray[v16].StartingIndex, RunArray[v16].NumberOfBits, 2);
          ++v16;
        }
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v11 = BitMapHeader.SizeOfBitMap + k;
    }
    InputBuffer = 0LL;
    LODWORD(InputBuffer) = *(_DWORD *)(a2 + 356);
    v19 = BitMapHeader.SizeOfBitMap;
    DWORD1(InputBuffer) = BitMapHeader.SizeOfBitMap;
    *((_QWORD *)&InputBuffer + 1) = v12;
    v20 = P;
    if ( P )
    {
      v21 = v85;
      if ( 4 * (unsigned __int64)(8 * v85) >= BitMapHeader.SizeOfBitMap )
      {
LABEL_33:
        if ( v20 )
        {
          v91 = 0;
          memset(v20, 0, v21);
          v91 = NtfsDeviceIoControl(
                  v3,
                  *(_DEVICE_OBJECT **)(a2 + 224),
                  0x564052u,
                  0,
                  &InputBuffer,
                  0x10u,
                  v20,
                  v21,
                  0LL);
          if ( v91 >= 0 )
          {
            *(&v108.SizeOfBitMap + 1) = 0;
            v65 = BitMapHeader.SizeOfBitMap;
            v66 = BitMapHeader.SizeOfBitMap >> 5;
            v67 = BitMapHeader.SizeOfBitMap >> 5;
            v108.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
            Buffer = (PULONG)v20;
            v108.Buffer = (PULONG)v20;
            v69 = 0;
            v84 = 0;
            while ( v69 < v66 )
            {
              Buffer[v69] |= BitMapHeader.Buffer[v69];
              v84 = ++v69;
              v65 = BitMapHeader.SizeOfBitMap;
              Buffer = v108.Buffer;
            }
            for ( m = 32 * v67; ; ++m )
            {
              v84 = m;
              if ( m >= v65 )
                break;
              if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m) )
                RtlSetBit(&v108, m);
              v65 = BitMapHeader.SizeOfBitMap;
            }
            BitMapHeader.Buffer = (PULONG)v20;
          }
          else
          {
            v77 = 0;
            *(_DWORD *)(a2 + 5572) &= ~1u;
          }
        }
        goto LABEL_21;
      }
      ExFreePoolWithTag(P, 0);
      P = 0LL;
      v19 = BitMapHeader.SizeOfBitMap;
    }
    v21 = 4 * ((v19 + 31) >> 5);
    v85 = v21;
    v92 = v21;
    v20 = ExAllocatePoolWithTag((POOL_TYPE)512, v21, 0x4246744Eu);
    P = v20;
    goto LABEL_33;
  }
LABEL_36:
  *(_QWORD *)(a2 + 1504) = 0LL;
  v22 = *(_QWORD *)(a2 + 536);
  if ( v22 )
    *(_QWORD *)(v22 + 136) = 0LL;
  v23 = *(_QWORD *)(a2 + 528);
  if ( v23 )
    *(_QWORD *)(v23 + 136) = 0LL;
LABEL_157:
  if ( !a3 )
  {
    v71 = v93;
    *(_QWORD *)(a2 + 304) = v93;
    v72 = *(_QWORD *)(a2 + 8328);
    if ( v72 > v71 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8328), v71, v72);
      v71 = *(_QWORD *)(v105 + 304);
    }
    v73 = *(_QWORD *)(a2 + 8336);
    if ( v73 < v71 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8336), v71, v73);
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
