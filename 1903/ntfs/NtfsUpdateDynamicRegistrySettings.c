/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C0182320
 * Callers:
 *     DriverEntry @ 0x1C0268944 (DriverEntry.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C001A510 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_d @ 0x1C0042204 (WPP_SF_d.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0159C14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKey @ 0x1C018340C (NtfsQueryValueKey.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // r15d
  int v6; // r13d
  unsigned int v7; // eax
  int v8; // r12d
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // esi
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // r14d
  unsigned int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned __int64 v22; // r13
  int v23; // eax
  __int64 v24; // rdi
  _BYTE v25[4]; // [rsp+40h] [rbp-3A8h] BYREF
  int v26; // [rsp+44h] [rbp-3A4h]
  int v27; // [rsp+48h] [rbp-3A0h] BYREF
  PVOID P; // [rsp+50h] [rbp-398h] BYREF
  __int64 v29; // [rsp+58h] [rbp-390h] BYREF
  const wchar_t *v30; // [rsp+60h] [rbp-388h]
  char v31; // [rsp+68h] [rbp-380h]
  char v32; // [rsp+69h] [rbp-37Fh]
  char v33; // [rsp+6Ah] [rbp-37Eh]
  char v34; // [rsp+6Bh] [rbp-37Dh]
  char v35; // [rsp+6Ch] [rbp-37Ch]
  char v36; // [rsp+6Dh] [rbp-37Bh]
  char v37; // [rsp+6Eh] [rbp-37Ah]
  char v38; // [rsp+6Fh] [rbp-379h]
  char v39; // [rsp+70h] [rbp-378h]
  char v40; // [rsp+71h] [rbp-377h]
  __int64 v41; // [rsp+78h] [rbp-370h] BYREF
  const WCHAR *v42; // [rsp+80h] [rbp-368h]
  _BYTE *v43; // [rsp+88h] [rbp-360h] BYREF
  unsigned int v44; // [rsp+90h] [rbp-358h]
  unsigned int v45; // [rsp+94h] [rbp-354h]
  unsigned int v46; // [rsp+98h] [rbp-350h]
  unsigned int v47; // [rsp+9Ch] [rbp-34Ch]
  int v48; // [rsp+A0h] [rbp-348h]
  int v49; // [rsp+A4h] [rbp-344h]
  int v50; // [rsp+A8h] [rbp-340h]
  int v51; // [rsp+ACh] [rbp-33Ch]
  int v52; // [rsp+B0h] [rbp-338h]
  int v53; // [rsp+B4h] [rbp-334h]
  int v54; // [rsp+B8h] [rbp-330h]
  int v55; // [rsp+BCh] [rbp-32Ch]
  int v56; // [rsp+C0h] [rbp-328h]
  int v57; // [rsp+C4h] [rbp-324h]
  unsigned int v58; // [rsp+C8h] [rbp-320h]
  unsigned int v59; // [rsp+CCh] [rbp-31Ch]
  unsigned int v60; // [rsp+D0h] [rbp-318h]
  __int128 v61; // [rsp+D8h] [rbp-310h] BYREF
  int v62; // [rsp+E8h] [rbp-300h]
  int v63; // [rsp+ECh] [rbp-2FCh]
  _BYTE v64[48]; // [rsp+F0h] [rbp-2F8h] BYREF
  _BYTE v65[496]; // [rsp+120h] [rbp-2C8h] BYREF
  char v66; // [rsp+310h] [rbp-D8h] BYREF

  memset(v65, 0, sizeof(v65));
  v43 = v65;
  memset(v64, 0, 0x28uLL);
  v34 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v27 = 156;
  P = &v66;
  v25[0] = 0;
  v53 = 0;
  v33 = 0;
  v57 = 0;
  v38 = 0;
  v48 = 0;
  v44 = 0;
  v45 = 16;
  v39 = 0;
  v47 = 1;
  v40 = 0;
  v46 = 0;
  v35 = 0;
  v52 = 0;
  v36 = 0;
  v49 = 70;
  v50 = 8;
  v62 = 100000;
  v63 = 25;
  v31 = 0;
  v32 = 0;
  v54 = 0;
  v37 = 0;
  v51 = -2147483645;
  v58 = 128;
  v55 = 0;
  v56 = 0;
  v1 = NtfsInitializeTopLevelIrp((ULONG_PTR)v64, 0, 0);
  memset(v65, 0, sizeof(v65));
  v2 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v43);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = (__int64)v43;
  NtfsUpdateIrpContextWithTopLevel((__int64)v43, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v61 = *(_OWORD *)L"fh";
  v42 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  LODWORD(v41) = 8126586;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4, v2);
    v30 = L"DisableDeleteNotification";
    LODWORD(v29) = 3407922;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25), v26 >= 0) )
      v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"DisableDeleteNotificationDrain";
    LODWORD(v29) = 4063292;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisable8dot3NameCreation";
    LODWORD(v29) = 3801144;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 < 0 && (v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25), v26 < 0) )
      v5 = 2;
    else
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v30 = L"NtfsDisableLastAccessUpdate";
    LODWORD(v29) = 3670070;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
      if ( v26 >= 0 )
        v51 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
    }
    else
    {
      v51 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
      dword_1C008F654 |= 0x40000000u;
    }
    v30 = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
    LODWORD(v29) = 6029402;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsForceReadOnlyMount";
    LODWORD(v29) = 3014700;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 < 0 )
      v6 = 0;
    else
      v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableFileMetadataOptimization";
    LODWORD(v29) = 4718662;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25), v26 >= 0) )
      v48 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableCompressionLimit";
    LODWORD(v29) = 3670070;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25), v26 >= 0) )
      v44 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v44;
    if ( v44 > 1 )
      v7 = 0;
    v44 = v7;
    v30 = L"NtfsDisableSpotCorruptionHandling";
    LODWORD(v29) = 4456514;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25), v26 >= 0) )
      v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    LODWORD(v29) = 5636180;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25), v26 >= 0) )
      v47 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v8 = v47;
    if ( v47 > 0xF )
      v8 = 1;
    v47 = v8;
    v30 = L"NtfsMaxFspWorkerThreadsPerVolume";
    LODWORD(v29) = 4325440;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v46 = v9;
      if ( v9 )
      {
        if ( v9 >= 4 )
        {
          if ( v9 > 0x3E8 )
            v9 = 1000;
          v46 = v9;
        }
        else
        {
          v46 = 4;
        }
      }
      else
      {
        v46 = 10;
      }
      v35 = 1;
    }
    v30 = L"NtfsMinTrimTotalSize";
    LODWORD(v29) = 2752552;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v10 = 0x100000;
    }
    else
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < 0x200000 )
        v10 = 0x200000;
    }
    v30 = L"NtfsMaxTrimTotalSize";
    LODWORD(v29) = 2752552;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v11 = 0x40000000;
    }
    else
    {
      v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v11 < NtfsMinTrimTotalSize )
        v11 = NtfsMinTrimTotalSize;
    }
    v30 = L"NtfsTrimListLengthThreshold";
    LODWORD(v29) = 3670070;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v59 = 100000;
    }
    else
    {
      v59 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v59 < 0x2710 )
        goto LABEL_65;
    }
    v32 = 1;
LABEL_65:
    v30 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    LODWORD(v29) = 5767254;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 < 0 )
      v60 = 60000;
    else
      v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableTrueAsyncCachedReads";
    LODWORD(v29) = 4194366;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v36 = 1;
    }
    v30 = L"NtfsFileMetadataOptimizationThreshold";
    LODWORD(v29) = 4980810;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v49 = v12;
      if ( v12 >= 0xA )
      {
        if ( v12 > 0x5A )
          v12 = 90;
        v49 = v12;
      }
      else
      {
        v49 = 10;
      }
    }
    v30 = L"NtfsMaxFileMetadataOptimizationThread";
    LODWORD(v29) = 4980810;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v50 = v13;
      if ( v13 )
      {
        if ( v13 > 0x3E8 )
          v13 = 1000;
        v50 = v13;
      }
      else
      {
        v50 = 1;
      }
    }
    v30 = L"NtfsEnableDirectAccess";
    LODWORD(v29) = 3014700;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v37 = 1;
    }
    v30 = L"NtfsEnableDirCaseSensitivity";
    LODWORD(v29) = 3801144;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsAllowQueryFreeSpaceConsiderPool";
    LODWORD(v29) = 4718662;
    v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"AllowHardLinkWithNoAccess";
    LODWORD(v29) = 3407922;
    v26 = NtfsQueryValueKey(&v61, &v29, &v27, &P, v25);
    if ( v26 < 0 && (v26 = NtfsQueryValueKey(&v41, &v29, &v27, &P, v25), v26 < 0) )
      v14 = 0;
    else
      v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v34 = 1;
    v15 = dword_1C008F250;
    if ( v53 == 1 )
    {
      if ( (dword_1C008F250 & 0x80000) != 0 )
        goto LABEL_98;
      v15 = dword_1C008F250 | 0x80000;
    }
    else
    {
      if ( (dword_1C008F250 & 0x80000) == 0 )
        goto LABEL_98;
      v15 = dword_1C008F250 & 0xFFF7FFFF;
    }
    dword_1C008F250 = v15;
    v33 = 1;
LABEL_98:
    if ( v57 == 1 )
      v16 = v15 | 0x20000;
    else
      v16 = v15 & 0xFFFDFFFF;
    dword_1C008F250 = v16;
    if ( dword_1C008EF50 != v5 )
    {
      dword_1C008EF50 = v5;
      v38 = 1;
    }
    dword_1C008F654 = v51;
    qword_1C008F658 = (unsigned __int64)v58 << 30;
    if ( v6 )
      v17 = v16 | 0x10;
    else
      v17 = v16 & 0xFFFFFFEF;
    dword_1C008F250 = v17;
    if ( (v48 & 1) != 0 )
      v18 = v17 | 4;
    else
      v18 = v17 & 0xFFFFFFFB;
    dword_1C008F250 = v18;
    if ( (v48 & 2) != 0 )
      v19 = v18 | 8;
    else
      v19 = v18 & 0xFFFFFFF7;
    dword_1C008F250 = v19;
    if ( v44 == 1 )
      v20 = v19 | 0x200;
    else
      v20 = v19 & 0xFFFFFDFF;
    dword_1C008F250 = v20;
    if ( v45 > 0xF )
      v45 = (v20 >> 14) & 1;
    if ( dword_1C008EF54 != v45 )
    {
      dword_1C008EF54 = v45;
      v39 = 1;
    }
    if ( dword_1C008EF58 != v8 )
    {
      dword_1C008EF58 = v8;
      v40 = 1;
    }
    if ( v35 && a1 && dword_1C008F640 != v46 )
    {
      dword_1C008F640 = v46;
      dword_1C008F650 = v46 < 0x2EE ? 1000 : 2000;
    }
    if ( NtfsMaxTrimTotalSize < v10 )
    {
      v10 = NtfsMaxTrimTotalSize;
      v31 = 1;
    }
    v21 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v10 )
    {
      v22 = (unsigned __int64)v43;
    }
    else
    {
      v22 = (unsigned __int64)v43;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v43 || (*((_DWORD *)v43 + 3) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_9187d91ec0ac3bc8043be9154cb504b3_Traceguids,
          v10);
      }
      v21 = v10;
      NtfsMinTrimTotalSize = v10;
      v31 = 1;
    }
    if ( v11 < v21 )
      v11 = v21;
    if ( NtfsMaxTrimTotalSize != v11 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v22 || (*(_DWORD *)(v22 + 12) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_9187d91ec0ac3bc8043be9154cb504b3_Traceguids,
          v11);
      }
      NtfsMaxTrimTotalSize = v11;
      v31 = 1;
    }
    if ( v32 )
      NtfsTrimListLengthThreshold = v59;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v60 / KeQueryTimeIncrement();
    if ( v36 )
    {
      if ( v52 )
      {
        if ( v52 == 1 )
          LOBYTE(word_1C008F660) = 1;
      }
      else
      {
        LOBYTE(word_1C008F660) = 0;
      }
    }
    if ( v49 != dword_1C008F644 )
      dword_1C008F644 = v49;
    if ( v50 != dword_1C008F434 )
      dword_1C008F434 = v50;
    if ( v62 != dword_1C008F648 )
      dword_1C008F648 = 100000;
    if ( v63 != dword_1C008F64C )
      dword_1C008F64C = 25;
    if ( v37 )
      HIBYTE(word_1C008F660) = v54 != 0;
    dword_1C008F664 = v55;
    if ( v56 )
    {
      if ( dword_1C008F250 < 0 )
        goto LABEL_169;
      v23 = dword_1C008F250 | 0x80000000;
    }
    else
    {
      if ( dword_1C008F250 >= 0 )
        goto LABEL_169;
      v23 = dword_1C008F250 & 0x7FFFFFFF;
    }
    dword_1C008F250 = v23;
LABEL_169:
    byte_1C008F662 = v14 == 1;
    ExReleaseResourceLite(&Resource);
    v34 = 0;
    if ( a1 )
    {
      v24 = (__int64)v43;
      if ( v33 )
        NtfsForEachVcb(
          (__int64)v43,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
          0LL,
          0,
          0);
      if ( v31 )
        NtfsForEachVcb(
          v24,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
          0LL,
          0,
          0);
      if ( v38 )
        NtfsForEachVcb(
          v24,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
          0LL,
          0,
          0);
      if ( v39 || v40 )
        NtfsForEachVcb(
          v24,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
          0LL,
          0,
          0);
    }
    v4 = (__int64)v43;
    NtfsExtendedCompleteRequestInternal((__int64)v43, 0LL, 0, 0, 1);
    v2 = v26;
  }
  while ( v26 == -1073741608 || v26 == -1073741432 );
  if ( v25[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
