/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C01A7BF0
 * Callers:
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004240 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0020554 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     Feature_Servicing_2203c_37891168__private_IsEnabled @ 0x1C00331EC (Feature_Servicing_2203c_37891168__private_IsEnabled.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_d @ 0x1C00443F0 (WPP_SF_d.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153244 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01A9024 (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01A909C (NtfsQueryValueKey.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01A9390 (NtfsInitializeCompatibilityModeKeyPath.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // r14
  int v3; // edi
  unsigned int v4; // r12d
  unsigned int v5; // eax
  int v6; // r13d
  unsigned int v7; // edx
  unsigned int v8; // edi
  unsigned int v9; // r15d
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // r14d
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned __int64 v21; // r13
  int v22; // eax
  __int64 v23; // rdi
  _BYTE v24[4]; // [rsp+40h] [rbp-3C8h] BYREF
  int ValueKeyWithFallBack; // [rsp+44h] [rbp-3C4h]
  int v26; // [rsp+48h] [rbp-3C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-3B8h] BYREF
  __int128 v28; // [rsp+58h] [rbp-3B0h] BYREF
  char v29; // [rsp+68h] [rbp-3A0h]
  char v30; // [rsp+69h] [rbp-39Fh]
  char v31; // [rsp+6Ah] [rbp-39Eh]
  char v32; // [rsp+6Bh] [rbp-39Dh]
  char v33; // [rsp+6Ch] [rbp-39Ch]
  char v34; // [rsp+6Dh] [rbp-39Bh]
  char v35; // [rsp+6Eh] [rbp-39Ah]
  char v36; // [rsp+6Fh] [rbp-399h]
  char v37; // [rsp+70h] [rbp-398h]
  char v38; // [rsp+71h] [rbp-397h]
  char v39; // [rsp+72h] [rbp-396h]
  char v40; // [rsp+73h] [rbp-395h]
  __int128 v41; // [rsp+78h] [rbp-390h] BYREF
  _BYTE *v42; // [rsp+88h] [rbp-380h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-378h] BYREF
  unsigned int v44; // [rsp+A0h] [rbp-368h]
  unsigned int v45; // [rsp+A4h] [rbp-364h]
  unsigned int v46; // [rsp+A8h] [rbp-360h]
  int v47; // [rsp+ACh] [rbp-35Ch]
  unsigned int v48; // [rsp+B0h] [rbp-358h]
  unsigned int v49; // [rsp+B4h] [rbp-354h]
  int v50; // [rsp+B8h] [rbp-350h]
  int v51; // [rsp+BCh] [rbp-34Ch]
  int v52; // [rsp+C0h] [rbp-348h]
  int v53; // [rsp+C4h] [rbp-344h]
  int v54; // [rsp+C8h] [rbp-340h]
  int v55; // [rsp+CCh] [rbp-33Ch]
  int v56; // [rsp+D0h] [rbp-338h]
  unsigned int v57; // [rsp+D4h] [rbp-334h]
  int v58; // [rsp+D8h] [rbp-330h]
  unsigned int v59; // [rsp+DCh] [rbp-32Ch]
  unsigned int v60; // [rsp+E0h] [rbp-328h]
  int v61; // [rsp+E4h] [rbp-324h]
  int v62; // [rsp+E8h] [rbp-320h]
  int v63; // [rsp+ECh] [rbp-31Ch]
  int v64; // [rsp+F0h] [rbp-318h]
  __int128 v65; // [rsp+F8h] [rbp-310h] BYREF
  int v66; // [rsp+108h] [rbp-300h]
  int v67; // [rsp+10Ch] [rbp-2FCh]
  _OWORD v68[2]; // [rsp+110h] [rbp-2F8h] BYREF
  __int64 v69; // [rsp+130h] [rbp-2D8h]
  _BYTE v70[496]; // [rsp+140h] [rbp-2C8h] BYREF
  char v71; // [rsp+330h] [rbp-D8h] BYREF

  memset(v70, 0, sizeof(v70));
  v42 = v70;
  memset(v68, 0, sizeof(v68));
  v69 = 0LL;
  v32 = 0;
  DestinationString = 0LL;
  v41 = 0LL;
  v28 = 0LL;
  v26 = 156;
  P = &v71;
  v24[0] = 0;
  v53 = 0;
  v31 = 0;
  v64 = 0;
  v36 = 0;
  v50 = 0;
  v44 = 0;
  v45 = 16;
  v37 = 0;
  v48 = 1;
  v38 = 0;
  v49 = 1;
  v39 = 0;
  v46 = 0;
  v33 = 0;
  v55 = 0;
  v34 = 0;
  v51 = 70;
  v52 = 8;
  v67 = 100000;
  v66 = 25;
  v29 = 0;
  v30 = 0;
  v61 = 0;
  v35 = 0;
  v54 = -2147483645;
  v57 = 0;
  v62 = 0;
  v63 = 0;
  v47 = 65534;
  v40 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v68, 0, 0LL);
  memset(v70, 0, sizeof(v70));
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v42) >= 0 )
  {
    v2 = (__int64)v42;
    NtfsUpdateIrpContextWithTopLevel((__int64)v42, v1);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v65 = *(_OWORD *)L"fh";
    v3 = NtfsInitializeCompatibilityModeKeyPath();
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, &NtfsCompatibilityModeKeyPath);
      v41 = *(_OWORD *)L"z|";
      v4 = 2;
      do
      {
        if ( v3 == -1073741432 )
          NtfsCheckpointForLogFileFull(v2);
        if ( v2 )
          NtfsPreRequestProcessingExtend(v2, v3);
        *((_QWORD *)&v28 + 1) = L"DisableDeleteNotification";
        LODWORD(v28) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack >= 0) )
        {
          v53 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v28 + 1) = L"DisableDeleteNotificationDrain";
        LODWORD(v28) = 4063292;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
          v64 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"NtfsDisable8dot3NameCreation";
        LODWORD(v28) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack >= 0) )
        {
          v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v4 > 3 )
          v4 = 2;
        *((_QWORD *)&v28 + 1) = L"NtfsDisableLastAccessUpdate";
        LODWORD(v28) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v41,
                                   (unsigned int)&v28,
                                   (unsigned int)&v26,
                                   (__int64)&P,
                                   (__int64)v24);
          if ( ValueKeyWithFallBack >= 0 )
            v54 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
        }
        else
        {
          v54 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_1C0096754 |= 0x40000000u;
        }
        *((_QWORD *)&v28 + 1) = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        LODWORD(v28) = 6029402;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
          v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"NtfsForceReadOnlyMount";
        LODWORD(v28) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack < 0 )
          v58 = 0;
        else
          v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"NtfsDisableFileMetadataOptimization";
        LODWORD(v28) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack >= 0) )
        {
          v50 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v28 + 1) = L"NtfsDisableCompressionLimit";
        LODWORD(v28) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack >= 0) )
        {
          v44 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v5 = v44;
        if ( v44 > 1 )
          v5 = 0;
        v44 = v5;
        *((_QWORD *)&v28 + 1) = L"NtfsDisableSpotCorruptionHandling";
        LODWORD(v28) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack >= 0) )
        {
          v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v28 + 1) = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        LODWORD(v28) = 5636180;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack >= 0) )
        {
          v48 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v6 = v48;
        if ( v48 > 0xF )
          v6 = 1;
        v48 = v6;
        *((_QWORD *)&v28 + 1) = L"NtfsMaxFspWorkerThreadsPerVolume";
        LODWORD(v28) = 4325440;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v7 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v46 = v7;
          if ( v7 )
          {
            if ( v7 >= 4 )
            {
              if ( v7 > 0x3E8 )
                v7 = 1000;
              v46 = v7;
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
          v33 = 1;
        }
        *((_QWORD *)&v28 + 1) = L"NtfsMinTrimTotalSize";
        LODWORD(v28) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack < 0 )
        {
          v8 = 0x100000;
        }
        else
        {
          v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v8 < 0x200000 )
            v8 = 0x200000;
        }
        *((_QWORD *)&v28 + 1) = L"NtfsMaxTrimTotalSize";
        LODWORD(v28) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack < 0 )
        {
          v9 = 0x40000000;
        }
        else
        {
          v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v9 < NtfsMinTrimTotalSize )
            v9 = NtfsMinTrimTotalSize;
        }
        *((_QWORD *)&v28 + 1) = L"NtfsTrimListLengthThreshold";
        LODWORD(v28) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack < 0 )
        {
          v59 = 100000;
        }
        else
        {
          v59 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v59 < 0x2710 )
            goto LABEL_65;
        }
        v30 = 1;
LABEL_65:
        *((_QWORD *)&v28 + 1) = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        LODWORD(v28) = 5767254;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack < 0 )
          v60 = 60000;
        else
          v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"NtfsDisableTrueAsyncCachedReads";
        LODWORD(v28) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v34 = 1;
        }
        *((_QWORD *)&v28 + 1) = L"NtfsFileMetadataOptimizationThreshold";
        LODWORD(v28) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v51 = v10;
          if ( v10 >= 0xA )
          {
            if ( v10 > 0x5A )
              v10 = 90;
            v51 = v10;
          }
          else
          {
            v51 = 10;
          }
        }
        *((_QWORD *)&v28 + 1) = L"NtfsMaxFileMetadataOptimizationThread";
        LODWORD(v28) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v52 = v11;
          if ( v11 )
          {
            if ( v11 > 0x3E8 )
              v11 = 1000;
            v52 = v11;
          }
          else
          {
            v52 = 1;
          }
        }
        *((_QWORD *)&v28 + 1) = L"NtfsEnableDirectAccess";
        LODWORD(v28) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v35 = 1;
        }
        *((_QWORD *)&v28 + 1) = L"NtfsEnableDirCaseSensitivity";
        LODWORD(v28) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
          v62 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"NtfsAllowQueryFreeSpaceConsiderPool";
        LODWORD(v28) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
          v63 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"AllowHardLinkWithNoAccess";
        LODWORD(v28) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack < 0) )
        {
          v56 = 0;
        }
        else
        {
          v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v28 + 1) = L"NtfsLockSystemFilePages";
        LODWORD(v28) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v65, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (unsigned int)&DestinationString,
                                       (unsigned int)&v41,
                                       (unsigned int)&v28,
                                       (unsigned int)&v26,
                                       (__int64)&P,
                                       (__int64)v24),
              ValueKeyWithFallBack >= 0) )
        {
          v49 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v12 = v49;
        if ( v49 > 3 )
          v12 = 1;
        v49 = v12;
        if ( (unsigned int)Feature_Servicing_2203c_37891168__private_IsEnabled() )
        {
          *((_QWORD *)&v28 + 1) = L"NtfsMaxCachedRuns";
          LODWORD(v28) = 2359330;
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v41,
                                   (unsigned int)&v28,
                                   (unsigned int)&v26,
                                   (__int64)&P,
                                   (__int64)v24);
          if ( ValueKeyWithFallBack >= 0 )
          {
            v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            v47 = v13;
            if ( v13 )
            {
              if ( v13 >= 0x2328 )
              {
                if ( v13 > 0xFFFE )
                  v13 = 65534;
                v47 = v13;
              }
              else
              {
                v47 = 9000;
              }
            }
            else
            {
              v47 = 65534;
            }
          }
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v32 = 1;
        v14 = dword_1C0096350;
        if ( v53 == 1 )
        {
          if ( (dword_1C0096350 & 0x80000) != 0 )
            goto LABEL_112;
          v14 = dword_1C0096350 | 0x80000;
        }
        else
        {
          if ( (dword_1C0096350 & 0x80000) == 0 )
            goto LABEL_112;
          v14 = dword_1C0096350 & 0xFFF7FFFF;
        }
        dword_1C0096350 = v14;
        v31 = 1;
LABEL_112:
        if ( v64 == 1 )
          v15 = v14 | 0x20000;
        else
          v15 = v14 & 0xFFFDFFFF;
        dword_1C0096350 = v15;
        if ( dword_1C0096054 != v4 )
        {
          dword_1C0096054 = v4;
          v36 = 1;
        }
        dword_1C0096754 = v54;
        qword_1C0096758 = (unsigned __int64)v57 << 30;
        if ( v58 )
          v16 = v15 | 0x10;
        else
          v16 = v15 & 0xFFFFFFEF;
        dword_1C0096350 = v16;
        if ( (v50 & 1) != 0 )
          v17 = v16 | 4;
        else
          v17 = v16 & 0xFFFFFFFB;
        dword_1C0096350 = v17;
        if ( (v50 & 2) != 0 )
          v18 = v17 | 8;
        else
          v18 = v17 & 0xFFFFFFF7;
        dword_1C0096350 = v18;
        if ( v44 == 1 )
          v19 = v18 | 0x200;
        else
          v19 = v18 & 0xFFFFFDFF;
        dword_1C0096350 = v19;
        if ( v45 > 0xF )
          v45 = (v19 >> 14) & 1;
        if ( dword_1C0096058 != v45 )
        {
          dword_1C0096058 = v45;
          v37 = 1;
        }
        if ( dword_1C009605C != v6 )
        {
          dword_1C009605C = v6;
          v38 = 1;
        }
        if ( v33 && a1 && dword_1C0096740 != v46 )
        {
          dword_1C0096740 = v46;
          dword_1C0096750 = v46 < 0x2EE ? 1000 : 2000;
        }
        if ( NtfsMaxTrimTotalSize < v8 )
        {
          v8 = NtfsMaxTrimTotalSize;
          v29 = 1;
        }
        v20 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize == v8 )
        {
          v21 = (unsigned __int64)v42;
        }
        else
        {
          v21 = (unsigned __int64)v42;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v42 || (*((_DWORD *)v42 + 4) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_9cb1c0ad821931144d5cd5a75c3e33dd_Traceguids,
              v8);
          }
          v20 = v8;
          NtfsMinTrimTotalSize = v8;
          v29 = 1;
        }
        if ( v9 < v20 )
          v9 = v20;
        if ( NtfsMaxTrimTotalSize != v9 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v21 || (*(_DWORD *)(v21 + 16) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_9cb1c0ad821931144d5cd5a75c3e33dd_Traceguids,
              v9);
          }
          NtfsMaxTrimTotalSize = v9;
          v29 = 1;
        }
        if ( v30 )
          NtfsTrimListLengthThreshold = v59;
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v60 / (unsigned int)dword_1C0096050;
        if ( v34 )
        {
          if ( v55 )
          {
            if ( v55 == 1 )
              LOBYTE(word_1C0096760) = 1;
          }
          else
          {
            LOBYTE(word_1C0096760) = 0;
          }
        }
        if ( v51 != dword_1C0096744 )
          dword_1C0096744 = v51;
        if ( v52 != dword_1C0096534 )
          dword_1C0096534 = v52;
        if ( v67 != dword_1C0096748 )
          dword_1C0096748 = 100000;
        if ( v66 != dword_1C009674C )
          dword_1C009674C = 25;
        if ( v35 )
          HIBYTE(word_1C0096760) = v61 != 0;
        dword_1C0096764 = v62;
        if ( v63 )
        {
          if ( dword_1C0096350 >= 0 )
          {
            v22 = dword_1C0096350 | 0x80000000;
LABEL_182:
            dword_1C0096350 = v22;
          }
        }
        else if ( dword_1C0096350 < 0 )
        {
          v22 = dword_1C0096350 & 0x7FFFFFFF;
          goto LABEL_182;
        }
        byte_1C0096762 = v56 == 1;
        if ( dword_1C0096884 != v12 )
        {
          dword_1C0096884 = v12;
          v39 = 1;
        }
        if ( (unsigned int)Feature_Servicing_2203c_37891168__private_IsEnabled() )
        {
          if ( word_1C0096888 != (_WORD)v47 )
          {
            word_1C0096888 = v47;
            v40 = 1;
          }
        }
        else
        {
          word_1C0096888 = -2;
        }
        ExReleaseResourceLite(&Resource);
        v32 = 0;
        if ( a1 )
        {
          v23 = (__int64)v42;
          if ( v31 )
            NtfsForEachVcb(
              (__int64)v42,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0,
              0);
          if ( v29 )
            NtfsForEachVcb(
              v23,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0,
              0);
          if ( v36 )
            NtfsForEachVcb(
              v23,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0,
              0);
          if ( v37 || v38 )
            NtfsForEachVcb(
              v23,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0,
              0);
          if ( v39 )
            NtfsForEachVcb(
              v23,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1,
              0);
          if ( (unsigned int)Feature_Servicing_2203c_37891168__private_IsEnabled() && v40 )
            NtfsForEachVcb(
              v23,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0,
              0);
        }
        v2 = (__int64)v42;
        NtfsExtendedCompleteRequestInternal((__int64)v42, 0LL, 0, 0LL, 1);
        v3 = ValueKeyWithFallBack;
        v4 = 2;
      }
      while ( ValueKeyWithFallBack == -1073741608 || ValueKeyWithFallBack == -1073741432 );
    }
    if ( v24[0] )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
