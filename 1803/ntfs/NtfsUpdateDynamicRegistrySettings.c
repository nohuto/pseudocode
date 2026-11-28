/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C015D640
 * Callers:
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_d @ 0x1C003C840 (WPP_SF_d.c)
 *     NtfsForEachVcb @ 0x1C00CA460 (NtfsForEachVcb.c)
 *     NtfsQueryValueKey @ 0x1C015E734 (NtfsQueryValueKey.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rsi
  int v2; // edi
  __int64 v3; // rdx
  _SLIST_ENTRY **v4; // rsi
  unsigned int v5; // r14d
  int v6; // r13d
  unsigned int v7; // eax
  int v8; // r15d
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // esi
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // r12d
  unsigned int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  _SLIST_ENTRY **v22; // r15
  int v23; // eax
  int v24; // eax
  _SLIST_ENTRY **v25; // rdi
  _BYTE v26[4]; // [rsp+40h] [rbp-388h] BYREF
  int v27; // [rsp+44h] [rbp-384h]
  int v28; // [rsp+48h] [rbp-380h] BYREF
  PVOID P; // [rsp+50h] [rbp-378h] BYREF
  int v30; // [rsp+58h] [rbp-370h] BYREF
  const wchar_t *v31; // [rsp+60h] [rbp-368h]
  char v32; // [rsp+68h] [rbp-360h]
  char v33; // [rsp+69h] [rbp-35Fh]
  char v34; // [rsp+6Ah] [rbp-35Eh]
  char v35; // [rsp+6Bh] [rbp-35Dh]
  char v36; // [rsp+6Ch] [rbp-35Ch]
  char v37; // [rsp+6Dh] [rbp-35Bh]
  char v38; // [rsp+6Eh] [rbp-35Ah]
  char v39; // [rsp+6Fh] [rbp-359h]
  char v40; // [rsp+70h] [rbp-358h]
  char v41; // [rsp+71h] [rbp-357h]
  _SLIST_ENTRY **v42; // [rsp+78h] [rbp-350h] BYREF
  int v43; // [rsp+80h] [rbp-348h] BYREF
  const wchar_t *v44; // [rsp+88h] [rbp-340h]
  unsigned int v45; // [rsp+90h] [rbp-338h]
  unsigned int v46; // [rsp+94h] [rbp-334h]
  unsigned int v47; // [rsp+98h] [rbp-330h]
  unsigned int v48; // [rsp+9Ch] [rbp-32Ch]
  int v49; // [rsp+A0h] [rbp-328h]
  int v50; // [rsp+A4h] [rbp-324h]
  int v51; // [rsp+A8h] [rbp-320h]
  int v52; // [rsp+ACh] [rbp-31Ch]
  int v53; // [rsp+B0h] [rbp-318h]
  int v54; // [rsp+B4h] [rbp-314h]
  int v55; // [rsp+B8h] [rbp-310h]
  int v56; // [rsp+BCh] [rbp-30Ch]
  int v57; // [rsp+C0h] [rbp-308h]
  int v58; // [rsp+C4h] [rbp-304h]
  unsigned int v59; // [rsp+C8h] [rbp-300h]
  unsigned int v60; // [rsp+CCh] [rbp-2FCh]
  unsigned int v61; // [rsp+D0h] [rbp-2F8h]
  int v62; // [rsp+D8h] [rbp-2F0h] BYREF
  const wchar_t *v63; // [rsp+E0h] [rbp-2E8h]
  int v64; // [rsp+E8h] [rbp-2E0h]
  int v65; // [rsp+ECh] [rbp-2DCh]
  _BYTE v66[48]; // [rsp+F0h] [rbp-2D8h] BYREF
  __int64 v67; // [rsp+120h] [rbp-2A8h] BYREF
  char v68; // [rsp+2F0h] [rbp-D8h] BYREF

  v42 = (_SLIST_ENTRY **)&v67;
  memset(v66, 0, 0x28uLL);
  v35 = 0;
  v28 = 156;
  P = &v68;
  v26[0] = 0;
  v52 = 0;
  v34 = 0;
  v58 = 0;
  v39 = 0;
  v49 = 0;
  v45 = 0;
  v46 = 16;
  v40 = 0;
  v48 = 1;
  v41 = 0;
  v47 = 0;
  v36 = 0;
  v54 = 0;
  v37 = 0;
  v50 = 70;
  v51 = 8;
  v64 = 100000;
  v65 = 25;
  v32 = 0;
  v33 = 0;
  v56 = 0;
  v38 = 0;
  v53 = -2147483645;
  v59 = 128;
  v55 = 0;
  v57 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v66, 0, 0);
  v2 = NtfsInitializeIrpContext(0LL, 1, 0, &v42);
  if ( v2 < 0 )
    return;
  v3 = v1;
  v4 = v42;
  NtfsUpdateIrpContextWithTopLevel((__int64)v42, v3);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
  v63 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  v62 = 6815846;
  v44 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  v43 = 8126586;
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull(v4);
    if ( v4 )
      NtfsPreRequestProcessingExtend((__int64)v4, v2);
    v31 = L"DisableDeleteNotification";
    v30 = 3407922;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 >= 0) )
      v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"DisableDeleteNotificationDrain";
    v30 = 4063292;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
      v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"NtfsDisable8dot3NameCreation";
    v30 = 3801144;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 < 0 && (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 < 0) )
      v5 = 2;
    else
      v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v5 > 3 )
      v5 = 2;
    v31 = L"NtfsDisableLastAccessUpdate";
    v30 = 3670070;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 < 0 )
    {
      v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
      if ( v27 >= 0 )
        v53 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
    }
    else
    {
      v53 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
      dword_1C0087614 |= 0x40000000u;
    }
    v31 = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
    v30 = 6029402;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
      v59 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"NtfsForceReadOnlyMount";
    v30 = 3014700;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 < 0 )
      v6 = 0;
    else
      v6 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"NtfsDisableFileMetadataOptimization";
    v30 = 4718662;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 >= 0) )
      v49 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"NtfsDisableCompressionLimit";
    v30 = 3670070;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 >= 0) )
      v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v7 = v45;
    if ( v45 > 1 )
      v7 = 0;
    v45 = v7;
    v31 = L"NtfsDisableSpotCorruptionHandling";
    v30 = 4456514;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 >= 0) )
      v46 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"NtfsBypassSpotCorruptionHandlingOnCritical";
    v30 = 5636180;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 >= 0) )
      v48 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v8 = v48;
    if ( v48 > 0xF )
      v8 = 1;
    v48 = v8;
    v31 = L"NtfsMaxFspWorkerThreadsPerVolume";
    v30 = 4325440;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v47 = v9;
      if ( v9 )
      {
        if ( v9 >= 4 )
        {
          if ( v9 > 0x3E8 )
            v9 = 1000;
          v47 = v9;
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
      v36 = 1;
    }
    v31 = L"NtfsMinTrimTotalSize";
    v30 = 2752552;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 < 0 )
    {
      v10 = 0x100000;
    }
    else
    {
      v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v10 < 0x200000 )
        v10 = 0x200000;
    }
    v31 = L"NtfsMaxTrimTotalSize";
    v30 = 2752552;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 < 0 )
    {
      v11 = 0x40000000;
    }
    else
    {
      v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v11 < NtfsMinTrimTotalSize )
        v11 = NtfsMinTrimTotalSize;
    }
    v31 = L"NtfsTrimListLengthThreshold";
    v30 = 3670070;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 < 0 )
    {
      v60 = 100000;
    }
    else
    {
      v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v60 < 0x2710 )
        goto LABEL_65;
    }
    v33 = 1;
LABEL_65:
    v31 = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
    v30 = 5767254;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 < 0 )
      v61 = 60000;
    else
      v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"NtfsDisableTrueAsyncCachedReads";
    v30 = 4194366;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v37 = 1;
    }
    v31 = L"NtfsFileMetadataOptimizationThreshold";
    v30 = 4980810;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v50 = v12;
      if ( v12 >= 0xA )
      {
        if ( v12 > 0x5A )
          v12 = 90;
        v50 = v12;
      }
      else
      {
        v50 = 10;
      }
    }
    v31 = L"NtfsMaxFileMetadataOptimizationThread";
    v30 = 4980810;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v51 = v13;
      if ( v13 )
      {
        if ( v13 > 0x3E8 )
          v13 = 1000;
        v51 = v13;
      }
      else
      {
        v51 = 1;
      }
    }
    v31 = L"NtfsEnableDirectAccess";
    v30 = 3014700;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
    {
      v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      v38 = 1;
    }
    v31 = L"NtfsEnableDirCaseSensitivity";
    v30 = 3801144;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 >= 0 || (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 >= 0) )
      v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"NtfsAllowQueryFreeSpaceConsiderPool";
    v30 = 4718662;
    v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26);
    if ( v27 >= 0 )
      v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    v31 = L"AllowHardLinkWithNoAccess";
    v30 = 3407922;
    v27 = NtfsQueryValueKey(&v62, &v30, &v28, &P, v26);
    if ( v27 < 0 && (v27 = NtfsQueryValueKey(&v43, &v30, &v28, &P, v26), v27 < 0) )
      v14 = 0;
    else
      v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    v35 = 1;
    v15 = dword_1C0087210;
    if ( v52 == 1 )
    {
      if ( (dword_1C0087210 & 0x80000) != 0 )
        goto LABEL_99;
      v15 = dword_1C0087210 | 0x80000;
    }
    else
    {
      if ( (dword_1C0087210 & 0x80000) == 0 )
        goto LABEL_99;
      v15 = dword_1C0087210 & 0xFFF7FFFF;
    }
    dword_1C0087210 = v15;
    v34 = 1;
LABEL_99:
    if ( v58 == 1 )
      v16 = v15 | 0x20000;
    else
      v16 = v15 & 0xFFFDFFFF;
    dword_1C0087210 = v16;
    if ( dword_1C0086F10 != v5 )
    {
      dword_1C0086F10 = v5;
      v39 = 1;
    }
    dword_1C0087614 = v53;
    qword_1C0087618 = (unsigned __int64)v59 << 30;
    if ( v6 )
      v17 = v16 | 0x10;
    else
      v17 = v16 & 0xFFFFFFEF;
    dword_1C0087210 = v17;
    if ( (v49 & 1) != 0 )
      v18 = v17 | 4;
    else
      v18 = v17 & 0xFFFFFFFB;
    dword_1C0087210 = v18;
    if ( (v49 & 2) != 0 )
      v19 = v18 | 8;
    else
      v19 = v18 & 0xFFFFFFF7;
    dword_1C0087210 = v19;
    if ( v45 == 1 )
      v20 = v19 | 0x200;
    else
      v20 = v19 & 0xFFFFFDFF;
    dword_1C0087210 = v20;
    if ( v46 > 0xF )
      v46 = (v20 >> 14) & 1;
    if ( dword_1C0086F14 != v46 )
    {
      dword_1C0086F14 = v46;
      v40 = 1;
    }
    if ( dword_1C0086F18 != v8 )
    {
      dword_1C0086F18 = v8;
      v41 = 1;
    }
    if ( v36 && a1 && dword_1C0087600 != v47 )
    {
      dword_1C0087600 = v47;
      dword_1C0087610 = v47 < 0x2EE ? 1000 : 2000;
    }
    if ( NtfsMaxTrimTotalSize < v10 )
    {
      v10 = NtfsMaxTrimTotalSize;
      v32 = 1;
    }
    v21 = NtfsMinTrimTotalSize;
    if ( NtfsMinTrimTotalSize == v10 )
    {
      v22 = v42;
    }
    else
    {
      v22 = v42;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v42 || (*((_DWORD *)v42 + 3) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_ba7c0b58eaf73b6b1ed7e70ab71777ed_Traceguids,
          v10);
      }
      v21 = v10;
      NtfsMinTrimTotalSize = v10;
      v32 = 1;
    }
    if ( v11 < v21 )
      v11 = v21;
    if ( NtfsMaxTrimTotalSize != v11 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!v22 || (*((_DWORD *)v22 + 3) & 0x100000) == 0) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_ba7c0b58eaf73b6b1ed7e70ab71777ed_Traceguids,
          v11);
      }
      NtfsMaxTrimTotalSize = v11;
      v32 = 1;
    }
    if ( v33 )
      NtfsTrimListLengthThreshold = v60;
    NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v61 / KeQueryTimeIncrement();
    if ( v37 )
    {
      if ( v54 )
      {
        if ( v54 == 1 )
          LOBYTE(word_1C0087620) = 1;
      }
      else
      {
        LOBYTE(word_1C0087620) = 0;
      }
    }
    if ( v50 != dword_1C0087604 )
      dword_1C0087604 = v50;
    if ( v51 != dword_1C00873F4 )
      dword_1C00873F4 = v51;
    if ( v64 != dword_1C0087608 )
      dword_1C0087608 = 100000;
    if ( v65 != dword_1C008760C )
      dword_1C008760C = 25;
    if ( v38 )
      HIBYTE(word_1C0087620) = v56 != 0;
    v23 = dword_1C0087210;
    if ( v55 )
    {
      if ( (dword_1C0087210 & 0x100) != 0 )
        goto LABEL_170;
      v23 = dword_1C0087210 | 0x100;
    }
    else
    {
      if ( (dword_1C0087210 & 0x100) == 0 )
        goto LABEL_170;
      v23 = dword_1C0087210 & 0xFFFFFEFF;
    }
    dword_1C0087210 = v23;
LABEL_170:
    if ( v57 )
    {
      if ( v23 < 0 )
        goto LABEL_176;
      v24 = v23 | 0x80000000;
    }
    else
    {
      if ( v23 >= 0 )
        goto LABEL_176;
      v24 = v23 & 0x7FFFFFFF;
    }
    dword_1C0087210 = v24;
LABEL_176:
    byte_1C0087622 = v14 == 1;
    ExReleaseResourceLite(&Resource);
    v35 = 0;
    if ( a1 )
    {
      v25 = v42;
      if ( v34 )
        NtfsForEachVcb((__int64)v42, 0LL, 0LL, (__int64)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0, 0);
      if ( v32 )
        NtfsForEachVcb((__int64)v25, 0LL, 0LL, (__int64)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0, 0);
      if ( v39 )
        NtfsForEachVcb((__int64)v25, 0LL, 0LL, (__int64)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0, 0);
      if ( v40 || v41 )
        NtfsForEachVcb((__int64)v25, 0LL, 0LL, (__int64)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0, 0);
    }
    v4 = v42;
    NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, 0, 0LL, 1);
    v2 = v27;
  }
  while ( v27 == -1073741608 || v27 == -1073741432 );
  if ( v26[0] )
    ExFreePoolWithTag(P, 0);
  ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
  KeLeaveCriticalRegion();
}
