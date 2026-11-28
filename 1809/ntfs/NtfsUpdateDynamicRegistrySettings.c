/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C017A680
 * Callers:
 *     DriverEntry @ 0x1C025DD54 (DriverEntry.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_d @ 0x1C00406BC (WPP_SF_d.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 *     NtfsQueryValueKey @ 0x1C017B900 (NtfsQueryValueKey.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v2; // edi
  __int64 v3; // rdx
  _SLIST_ENTRY **v4; // rsi
  unsigned int v5; // r12d
  unsigned int v6; // eax
  int v7; // r13d
  unsigned int v8; // edx
  unsigned int v9; // edi
  unsigned int v10; // r15d
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // esi
  unsigned int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  _SLIST_ENTRY **v22; // r13
  int v23; // eax
  _SLIST_ENTRY **v24; // rdi
  _BYTE v25[4]; // [rsp+40h] [rbp-388h] BYREF
  int v26; // [rsp+44h] [rbp-384h]
  int v27; // [rsp+48h] [rbp-380h] BYREF
  PVOID P; // [rsp+50h] [rbp-378h] BYREF
  int v29; // [rsp+58h] [rbp-370h] BYREF
  const wchar_t *v30; // [rsp+60h] [rbp-368h]
  char v31; // [rsp+68h] [rbp-360h]
  char v32; // [rsp+69h] [rbp-35Fh]
  char v33; // [rsp+6Ah] [rbp-35Eh]
  char v34; // [rsp+6Bh] [rbp-35Dh]
  char v35; // [rsp+6Ch] [rbp-35Ch]
  char v36; // [rsp+6Dh] [rbp-35Bh]
  char v37; // [rsp+6Eh] [rbp-35Ah]
  char v38; // [rsp+6Fh] [rbp-359h]
  char v39; // [rsp+70h] [rbp-358h]
  char v40; // [rsp+71h] [rbp-357h]
  char v41; // [rsp+72h] [rbp-356h]
  int v42; // [rsp+78h] [rbp-350h] BYREF
  const wchar_t *v43; // [rsp+80h] [rbp-348h]
  _SLIST_ENTRY **v44; // [rsp+88h] [rbp-340h] BYREF
  unsigned int v45; // [rsp+90h] [rbp-338h]
  unsigned int v46; // [rsp+94h] [rbp-334h]
  unsigned int v47; // [rsp+98h] [rbp-330h]
  int v48; // [rsp+9Ch] [rbp-32Ch]
  unsigned int v49; // [rsp+A0h] [rbp-328h]
  int v50; // [rsp+A4h] [rbp-324h]
  int v51; // [rsp+A8h] [rbp-320h]
  int v52; // [rsp+ACh] [rbp-31Ch]
  int v53; // [rsp+B0h] [rbp-318h]
  int v54; // [rsp+B4h] [rbp-314h]
  int v55; // [rsp+B8h] [rbp-310h]
  int v56; // [rsp+BCh] [rbp-30Ch]
  unsigned int v57; // [rsp+C0h] [rbp-308h]
  int v58; // [rsp+C4h] [rbp-304h]
  int v59; // [rsp+C8h] [rbp-300h]
  int v60; // [rsp+CCh] [rbp-2FCh]
  unsigned int v61; // [rsp+D0h] [rbp-2F8h]
  int v62; // [rsp+D4h] [rbp-2F4h]
  int v63; // [rsp+D8h] [rbp-2F0h]
  unsigned int v64; // [rsp+DCh] [rbp-2ECh]
  int v65; // [rsp+E0h] [rbp-2E8h] BYREF
  const wchar_t *v66; // [rsp+E8h] [rbp-2E0h]
  int v67; // [rsp+F0h] [rbp-2D8h]
  int v68; // [rsp+F4h] [rbp-2D4h]
  _BYTE v69[40]; // [rsp+F8h] [rbp-2D0h] BYREF
  __int64 v70; // [rsp+120h] [rbp-2A8h] BYREF
  char v71; // [rsp+2F0h] [rbp-D8h] BYREF

  v44 = (_SLIST_ENTRY **)&v70;
  memset(v69, 0, sizeof(v69));
  v34 = 0;
  v27 = 156;
  P = &v71;
  v25[0] = 0;
  v53 = 0;
  v33 = 0;
  v60 = 0;
  v38 = 0;
  v50 = 0;
  v45 = 0;
  v46 = 16;
  v39 = 0;
  v49 = 1;
  v40 = 0;
  v47 = 0;
  v35 = 0;
  v55 = 0;
  v36 = 0;
  v51 = 70;
  v52 = 8;
  v67 = 100000;
  v68 = 25;
  v31 = 0;
  v32 = 0;
  v58 = 0;
  v37 = 0;
  v54 = -2147483645;
  v61 = 128;
  v59 = 0;
  v63 = 0;
  v48 = 65534;
  v41 = 0;
  v1 = NtfsInitializeTopLevelIrp((ULONG_PTR)v69, 0, 0);
  v2 = NtfsInitializeIrpContext(0LL, 1, 0, &v44);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = v44;
  NtfsUpdateIrpContextWithTopLevel((__int64)v44, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v66 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  v65 = 6815846;
  v43 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v42 = 8126586;
  v5 = 2;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v2);
    v30 = L"DisableDeleteNotification";
    v29 = 3407922;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 >= 0) )
      v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"DisableDeleteNotificationDrain";
    v29 = 4063292;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisable8dot3NameCreation";
    v29 = 3801144;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 >= 0) )
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v30 = L"NtfsDisableLastAccessUpdate";
    v29 = 3670070;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
      if ( v26 >= 0 )
        v54 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
    }
    else
    {
      v54 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
      dword_1C009075C |= 0x40000000u;
    }
    v30 = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
    v29 = 6029402;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsForceReadOnlyMount";
    v29 = 3014700;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 < 0 )
      v62 = 0;
    else
      v62 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableFileMetadataOptimization";
    v29 = 4718662;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 >= 0) )
      v50 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableCompressionLimit";
    v29 = 3670070;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 >= 0) )
      v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v6 = v45;
    if ( v45 > 1 )
      v6 = 0;
    v45 = v6;
    v30 = L"NtfsDisableSpotCorruptionHandling";
    v29 = 4456514;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 >= 0) )
      v46 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    v29 = 5636180;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 >= 0) )
      v49 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v49;
    if ( v49 > 0xF )
      v7 = 1;
    v49 = v7;
    v30 = L"NtfsMaxFspWorkerThreadsPerVolume";
    v29 = 4325440;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v47 = v8;
      if ( v8 )
      {
        if ( v8 >= 4 )
        {
          if ( v8 > 0x3E8 )
            v8 = 1000;
          v47 = v8;
        }
        else
        {
          v47 = 4;
        }
      }
      else
      {
        v47 = 10;
      }
      v35 = 1;
    }
    v30 = L"NtfsMinTrimTotalSize";
    v29 = 2752552;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v9 = 0x100000;
    }
    else
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v9 < 0x200000 )
        v9 = 0x200000;
    }
    v30 = L"NtfsMaxTrimTotalSize";
    v29 = 2752552;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v10 = 0x40000000;
    }
    else
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < NtfsMinTrimTotalSize )
        v10 = NtfsMinTrimTotalSize;
    }
    v30 = L"NtfsTrimListLengthThreshold";
    v29 = 3670070;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 < 0 )
    {
      v64 = 100000;
    }
    else
    {
      v64 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v64 < 0x2710 )
        goto LABEL_64;
    }
    v32 = 1;
LABEL_64:
    v30 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    v29 = 5767254;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 < 0 )
      v57 = 60000;
    else
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsDisableTrueAsyncCachedReads";
    v29 = 4194366;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v36 = 1;
    }
    v30 = L"NtfsFileMetadataOptimizationThreshold";
    v29 = 4980810;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v51 = v11;
      if ( v11 >= 0xA )
      {
        if ( v11 > 0x5A )
          v11 = 90;
        v51 = v11;
      }
      else
      {
        v51 = 10;
      }
    }
    v30 = L"NtfsMaxFileMetadataOptimizationThread";
    v29 = 4980810;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v52 = v12;
      if ( v12 )
      {
        if ( v12 > 0x3E8 )
          v12 = 1000;
        v52 = v12;
      }
      else
      {
        v52 = 1;
      }
    }
    v30 = L"NtfsEnableDirectAccess";
    v29 = 3014700;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v37 = 1;
    }
    v30 = L"NtfsEnableDirCaseSensitivity";
    v29 = 3801144;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v59 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsAllowQueryFreeSpaceConsiderPool";
    v29 = 4718662;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
      v63 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"AllowHardLinkWithNoAccess";
    v29 = 3407922;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 < 0 && (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 < 0) )
      v56 = 0;
    else
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v30 = L"NtfsMaxCachedRuns";
    v29 = 2359330;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 )
    {
      v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v48 = v13;
      if ( v13 )
      {
        if ( v13 >= 0x2328 )
        {
          if ( v13 > 0xFFFE )
            v13 = 65534;
          v48 = v13;
        }
        else
        {
          v48 = 9000;
        }
      }
      else
      {
        v48 = 65534;
      }
    }
    byte_1C0090773 = 0;
    v30 = L"DisallowInvalidReparsePoint";
    v29 = 3670070;
    v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25);
    if ( v26 >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      byte_1C0090773 = 1;
    v14 = 0;
    v30 = L"EnforceDirectoryChangeNotificationPermissionCheck";
    v29 = 6553698;
    v26 = NtfsQueryValueKey(&v65, &v29, &v27, &P, v25);
    if ( v26 >= 0 || (v26 = NtfsQueryValueKey(&v42, &v29, &v27, &P, v25), v26 >= 0) )
      v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v34 = 1;
    v15 = dword_1C0090350;
    if ( v53 == 1 )
    {
      if ( (dword_1C0090350 & 0x80000) != 0 )
        goto LABEL_111;
      v15 = dword_1C0090350 | 0x80000;
    }
    else
    {
      if ( (dword_1C0090350 & 0x80000) == 0 )
        goto LABEL_111;
      v15 = dword_1C0090350 & 0xFFF7FFFF;
    }
    dword_1C0090350 = v15;
    v33 = 1;
LABEL_111:
    if ( v60 == 1 )
      v16 = v15 | 0x20000;
    else
      v16 = v15 & 0xFFFDFFFF;
    dword_1C0090350 = v16;
    if ( dword_1C0090050 != v5 )
    {
      dword_1C0090050 = v5;
      v38 = 1;
    }
    dword_1C009075C = v54;
    qword_1C0090760 = (unsigned __int64)v61 << 30;
    if ( v62 )
      v17 = v16 | 0x10;
    else
      v17 = v16 & 0xFFFFFFEF;
    dword_1C0090350 = v17;
    if ( (v50 & 1) != 0 )
      v18 = v17 | 4;
    else
      v18 = v17 & 0xFFFFFFFB;
    dword_1C0090350 = v18;
    if ( (v50 & 2) != 0 )
      v19 = v18 | 8;
    else
      v19 = v18 & 0xFFFFFFF7;
    dword_1C0090350 = v19;
    if ( v45 == 1 )
      v20 = v19 | 0x200;
    else
      v20 = v19 & 0xFFFFFDFF;
    dword_1C0090350 = v20;
    if ( v46 > 0xF )
      v46 = (v20 >> 14) & 1;
    if ( dword_1C0090054 != v46 )
    {
      dword_1C0090054 = v46;
      v39 = 1;
    }
    if ( dword_1C0090058 != v7 )
    {
      dword_1C0090058 = v7;
      v40 = 1;
    }
    if ( v35 && a1 && dword_1C0090748 != v47 )
    {
      dword_1C0090748 = v47;
      dword_1C0090758 = v47 < 0x2EE ? 1000 : 2000;
    }
    if ( NtfsMaxTrimTotalSize < v9 )
    {
      v9 = NtfsMaxTrimTotalSize;
      v31 = 1;
    }
    v21 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v9 )
    {
      v22 = v44;
    }
    else
    {
      v22 = v44;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v44 || (*((_DWORD *)v44 + 3) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_9c10cd41f8c4307c1c966224ebde5062_Traceguids,
          v9);
      }
      v21 = v9;
      NtfsMinTrimTotalSize = v9;
      v31 = 1;
    }
    if ( v10 < v21 )
      v10 = v21;
    if ( NtfsMaxTrimTotalSize != v10 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v22 || (*((_DWORD *)v22 + 3) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_9c10cd41f8c4307c1c966224ebde5062_Traceguids,
          v10);
      }
      NtfsMaxTrimTotalSize = v10;
      v31 = 1;
    }
    if ( v32 )
      NtfsTrimListLengthThreshold = v64;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v57 / KeQueryTimeIncrement();
    if ( v36 )
    {
      if ( v55 )
      {
        if ( v55 == 1 )
          LOBYTE(word_1C0090768) = 1;
      }
      else
      {
        LOBYTE(word_1C0090768) = 0;
      }
    }
    if ( v51 != dword_1C009074C )
      dword_1C009074C = v51;
    if ( v52 != dword_1C009053C )
      dword_1C009053C = v52;
    if ( v67 != dword_1C0090750 )
      dword_1C0090750 = 100000;
    if ( v68 != dword_1C0090754 )
      dword_1C0090754 = 25;
    if ( v37 )
      HIBYTE(word_1C0090768) = v58 != 0;
    dword_1C009076C = v59;
    if ( v63 )
    {
      if ( dword_1C0090350 < 0 )
        goto LABEL_182;
      v23 = dword_1C0090350 | 0x80000000;
    }
    else
    {
      if ( dword_1C0090350 >= 0 )
        goto LABEL_182;
      v23 = dword_1C0090350 & 0x7FFFFFFF;
    }
    dword_1C0090350 = v23;
LABEL_182:
    byte_1C009076A = v56 == 1;
    if ( word_1C0090770 != (_WORD)v48 )
    {
      word_1C0090770 = v48;
      v41 = 1;
    }
    byte_1C0090774 = v14 != 0;
    ExReleaseResourceLite(&Resource);
    v34 = 0;
    if ( a1 )
    {
      v24 = v44;
      if ( v33 )
        NtfsForEachVcb(
          (__int64)v44,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
          0LL,
          0,
          0);
      if ( v31 )
        NtfsForEachVcb(
          (__int64)v24,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
          0LL,
          0,
          0);
      if ( v38 )
        NtfsForEachVcb(
          (__int64)v24,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
          0LL,
          0,
          0);
      if ( v39 || v40 )
        NtfsForEachVcb(
          (__int64)v24,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
          0LL,
          0,
          0);
      if ( v41 )
        NtfsForEachVcb(
          (__int64)v24,
          0LL,
          0LL,
          (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateVcbStateToReloadClusters,
          0LL,
          0,
          0);
    }
    v4 = v44;
    NtfsExtendedCompleteRequestInternal((__int64)v44, 0LL, 0, 0LL, 1);
    v2 = v26;
    v5 = 2;
  }
  while ( v26 == -1073741608 || v26 == -1073741432 );
  if ( v25[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
