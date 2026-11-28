/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1C01A6AA0
 * Callers:
 *     DriverEntry @ 0x1C0294A44 (DriverEntry.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_d @ 0x1C00449C0 (WPP_SF_d.c)
 *     NtfsForEachVcb @ 0x1C00FEDDC (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01A7F6C (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01A7FE4 (NtfsQueryValueKey.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01A82D8 (NtfsInitializeCompatibilityModeKeyPath.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // rsi
  int v3; // edi
  unsigned int v4; // r12d
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  int v9; // r13d
  int v10; // esi
  unsigned int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned __int64 v18; // r12
  __int64 v19; // rdi
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  int v23; // eax
  _BYTE v24[4]; // [rsp+40h] [rbp-3B8h] BYREF
  int ValueKeyWithFallBack; // [rsp+44h] [rbp-3B4h]
  int v26; // [rsp+48h] [rbp-3B0h] BYREF
  PVOID P; // [rsp+50h] [rbp-3A8h] BYREF
  __int128 v28; // [rsp+58h] [rbp-3A0h] BYREF
  char v29; // [rsp+68h] [rbp-390h]
  char v30; // [rsp+69h] [rbp-38Fh]
  char v31; // [rsp+6Ah] [rbp-38Eh]
  char v32; // [rsp+6Bh] [rbp-38Dh]
  char v33; // [rsp+6Ch] [rbp-38Ch]
  char v34; // [rsp+6Dh] [rbp-38Bh]
  char v35; // [rsp+6Eh] [rbp-38Ah]
  char v36; // [rsp+6Fh] [rbp-389h]
  char v37; // [rsp+70h] [rbp-388h]
  char v38; // [rsp+71h] [rbp-387h]
  char v39; // [rsp+72h] [rbp-386h]
  _BYTE *v40; // [rsp+78h] [rbp-380h] BYREF
  __int128 v41; // [rsp+80h] [rbp-378h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-368h] BYREF
  unsigned int v43; // [rsp+A0h] [rbp-358h]
  unsigned int v44; // [rsp+A4h] [rbp-354h]
  unsigned int v45; // [rsp+A8h] [rbp-350h]
  unsigned int v46; // [rsp+ACh] [rbp-34Ch]
  unsigned int v47; // [rsp+B0h] [rbp-348h]
  int v48; // [rsp+B4h] [rbp-344h]
  int v49; // [rsp+B8h] [rbp-340h]
  int v50; // [rsp+BCh] [rbp-33Ch]
  int v51; // [rsp+C0h] [rbp-338h]
  int v52; // [rsp+C4h] [rbp-334h]
  int v53; // [rsp+C8h] [rbp-330h]
  int v54; // [rsp+CCh] [rbp-32Ch]
  int v55; // [rsp+D0h] [rbp-328h]
  int v56; // [rsp+D4h] [rbp-324h]
  int v57; // [rsp+D8h] [rbp-320h]
  unsigned int v58; // [rsp+DCh] [rbp-31Ch]
  int v59; // [rsp+E0h] [rbp-318h]
  unsigned int v60; // [rsp+E4h] [rbp-314h]
  unsigned int v61; // [rsp+E8h] [rbp-310h]
  __int128 v62; // [rsp+F0h] [rbp-308h] BYREF
  int v63; // [rsp+100h] [rbp-2F8h]
  int v64; // [rsp+104h] [rbp-2F4h]
  _OWORD v65[2]; // [rsp+108h] [rbp-2F0h] BYREF
  __int64 v66; // [rsp+128h] [rbp-2D0h]
  _BYTE v67[496]; // [rsp+130h] [rbp-2C8h] BYREF
  char v68; // [rsp+320h] [rbp-D8h] BYREF

  memset(v67, 0, sizeof(v67));
  v40 = v67;
  memset(v65, 0, sizeof(v65));
  v66 = 0LL;
  v32 = 0;
  DestinationString = 0LL;
  v41 = 0LL;
  v28 = 0LL;
  v26 = 156;
  P = &v68;
  v24[0] = 0;
  v52 = 0;
  v31 = 0;
  v57 = 0;
  v36 = 0;
  v48 = 0;
  v43 = 0;
  v44 = 16;
  v37 = 0;
  v45 = 1;
  v38 = 0;
  v47 = 1;
  v39 = 0;
  v46 = 0;
  v33 = 0;
  v51 = 0;
  v34 = 0;
  v49 = 70;
  v50 = 8;
  v64 = 100000;
  v63 = 25;
  v29 = 0;
  v30 = 0;
  v54 = 0;
  v35 = 0;
  v53 = -2147483645;
  v58 = 0;
  v55 = 0;
  v56 = 0;
  v1 = NtfsInitializeTopLevelIrp((__int64)v65, 0, 0LL);
  memset(v67, 0, sizeof(v67));
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v40) >= 0 )
  {
    v2 = (__int64)v40;
    NtfsUpdateIrpContextWithTopLevel((__int64)v40, v1);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v62 = *(_OWORD *)L"fh";
    v3 = NtfsInitializeCompatibilityModeKeyPath();
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, &NtfsCompatibilityModeKeyPath);
      v41 = *(_OWORD *)L"z|";
      v4 = 2;
      while ( 1 )
      {
        if ( v3 == -1073741432 )
          NtfsCheckpointForLogFileFull(v2);
        if ( v2 )
          NtfsPreRequestProcessingExtend(v2, v3);
        *((_QWORD *)&v28 + 1) = L"DisableDeleteNotification";
        LODWORD(v28) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
          v52 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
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
          v57 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"NtfsDisable8dot3NameCreation";
        LODWORD(v28) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v53 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_1C0096754 |= 0x40000000u;
        }
        else
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (unsigned int)&DestinationString,
                                   (unsigned int)&v41,
                                   (unsigned int)&v28,
                                   (unsigned int)&v26,
                                   (__int64)&P,
                                   (__int64)v24);
          if ( ValueKeyWithFallBack >= 0 )
            v53 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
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
          v58 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"NtfsForceReadOnlyMount";
        LODWORD(v28) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
          v59 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        else
          v59 = 0;
        *((_QWORD *)&v28 + 1) = L"NtfsDisableFileMetadataOptimization";
        LODWORD(v28) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
        *((_QWORD *)&v28 + 1) = L"NtfsDisableCompressionLimit";
        LODWORD(v28) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
          v43 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v5 = v43;
        if ( v43 > 1 )
          v5 = 0;
        v43 = v5;
        *((_QWORD *)&v28 + 1) = L"NtfsDisableSpotCorruptionHandling";
        LODWORD(v28) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
        *((_QWORD *)&v28 + 1) = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        LODWORD(v28) = 5636180;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
        v6 = v45;
        if ( v45 > 0xF )
          v6 = 1;
        v45 = v6;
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
          v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v46 = v20;
          if ( v20 )
          {
            if ( v20 >= 4 )
            {
              if ( v20 > 0x3E8 )
                v20 = 1000;
              v46 = v20;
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
        if ( ValueKeyWithFallBack >= 0 )
        {
          v7 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v7 < 0x200000 )
            v7 = 0x200000;
        }
        else
        {
          v7 = 0x100000;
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
        if ( ValueKeyWithFallBack >= 0 )
        {
          v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v8 < NtfsMinTrimTotalSize )
            v8 = NtfsMinTrimTotalSize;
        }
        else
        {
          v8 = 0x40000000;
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
          break;
        v60 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        if ( v60 >= 0x2710 )
          goto LABEL_44;
LABEL_45:
        *((_QWORD *)&v28 + 1) = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        LODWORD(v28) = 5767254;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (unsigned int)&DestinationString,
                                 (unsigned int)&v41,
                                 (unsigned int)&v28,
                                 (unsigned int)&v26,
                                 (__int64)&P,
                                 (__int64)v24);
        if ( ValueKeyWithFallBack >= 0 )
          v61 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        else
          v61 = 60000;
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
          v51 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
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
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v49 = v21;
          if ( v21 >= 0xA )
          {
            if ( v21 > 0x5A )
              v21 = 90;
            v49 = v21;
          }
          else
          {
            v49 = 10;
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
          v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v50 = v22;
          if ( v22 )
          {
            if ( v22 > 0x3E8 )
              v22 = 1000;
            v50 = v22;
          }
          else
          {
            v50 = 1;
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
          v54 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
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
          v55 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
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
          v56 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v28 + 1) = L"AllowHardLinkWithNoAccess";
        LODWORD(v28) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
          v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v9 = 0;
        }
        *((_QWORD *)&v28 + 1) = L"NtfsLockSystemFilePages";
        LODWORD(v28) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v62, &v28, &v26, &P, v24);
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
          v47 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v10 = v47;
        if ( v47 > 3 )
          v10 = 1;
        v47 = v10;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v32 = 1;
        v11 = dword_1C0096350;
        if ( v52 == 1 )
        {
          if ( (dword_1C0096350 & 0x80000) != 0 )
            goto LABEL_66;
          v11 = dword_1C0096350 | 0x80000;
        }
        else
        {
          if ( (dword_1C0096350 & 0x80000) == 0 )
            goto LABEL_66;
          v11 = dword_1C0096350 & 0xFFF7FFFF;
        }
        dword_1C0096350 = v11;
        v31 = 1;
LABEL_66:
        if ( v57 == 1 )
          v12 = v11 | 0x20000;
        else
          v12 = v11 & 0xFFFDFFFF;
        dword_1C0096350 = v12;
        if ( dword_1C0096054 != v4 )
        {
          dword_1C0096054 = v4;
          v36 = 1;
        }
        dword_1C0096754 = v53;
        qword_1C0096758 = (unsigned __int64)v58 << 30;
        if ( v59 )
          v13 = v12 | 0x10;
        else
          v13 = v12 & 0xFFFFFFEF;
        dword_1C0096350 = v13;
        if ( (v48 & 1) != 0 )
          v14 = v13 | 4;
        else
          v14 = v13 & 0xFFFFFFFB;
        dword_1C0096350 = v14;
        if ( (v48 & 2) != 0 )
          v15 = v14 | 8;
        else
          v15 = v14 & 0xFFFFFFF7;
        dword_1C0096350 = v15;
        if ( v43 == 1 )
          v16 = v15 | 0x200;
        else
          v16 = v15 & 0xFFFFFDFF;
        dword_1C0096350 = v16;
        if ( v44 > 0xF )
          v44 = (v16 >> 14) & 1;
        if ( dword_1C0096058 != v44 )
        {
          dword_1C0096058 = v44;
          v37 = 1;
        }
        if ( dword_1C009605C != v45 )
        {
          dword_1C009605C = v45;
          v38 = 1;
        }
        if ( v33 && a1 && dword_1C0096740 != v46 )
        {
          dword_1C0096740 = v46;
          dword_1C0096750 = v46 < 0x2EE ? 1000 : 2000;
        }
        if ( NtfsMaxTrimTotalSize < v7 )
        {
          v7 = NtfsMaxTrimTotalSize;
          v29 = 1;
        }
        v17 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize == v7 )
        {
          v18 = (unsigned __int64)v40;
        }
        else
        {
          v18 = (unsigned __int64)v40;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v40 || (*((_DWORD *)v40 + 3) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_0b721468073e33a40a2c3699a64f4790_Traceguids,
              v7);
          }
          v17 = v7;
          NtfsMinTrimTotalSize = v7;
          v29 = 1;
        }
        if ( v8 < v17 )
          v8 = v17;
        if ( NtfsMaxTrimTotalSize != v8 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v18 || (*(_DWORD *)(v18 + 12) & 0x100000) == 0) )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_0b721468073e33a40a2c3699a64f4790_Traceguids,
              v8);
          }
          NtfsMaxTrimTotalSize = v8;
          v29 = 1;
        }
        if ( v30 )
          NtfsTrimListLengthThreshold = v60;
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v61 / (unsigned int)dword_1C0096050;
        if ( v34 )
        {
          if ( v51 )
          {
            if ( v51 == 1 )
              LOBYTE(word_1C0096760) = 1;
          }
          else
          {
            LOBYTE(word_1C0096760) = 0;
          }
        }
        if ( v49 != dword_1C0096744 )
          dword_1C0096744 = v49;
        if ( v50 != dword_1C0096534 )
          dword_1C0096534 = v50;
        if ( v64 != dword_1C0096748 )
          dword_1C0096748 = 100000;
        if ( v63 != dword_1C009674C )
          dword_1C009674C = 25;
        if ( v35 )
          HIBYTE(word_1C0096760) = v54 != 0;
        dword_1C0096764 = v55;
        if ( v56 )
        {
          if ( dword_1C0096350 >= 0 )
          {
            v23 = dword_1C0096350 | 0x80000000;
LABEL_187:
            dword_1C0096350 = v23;
          }
        }
        else if ( dword_1C0096350 < 0 )
        {
          v23 = dword_1C0096350 & 0x7FFFFFFF;
          goto LABEL_187;
        }
        byte_1C0096762 = v9 == 1;
        if ( dword_1C0096884 != v10 )
        {
          dword_1C0096884 = v10;
          v39 = 1;
        }
        ExReleaseResourceLite(&Resource);
        v32 = 0;
        if ( a1 )
        {
          v19 = (__int64)v40;
          if ( v31 )
            NtfsForEachVcb(
              (__int64)v40,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0,
              0);
          if ( v29 )
            NtfsForEachVcb(
              v19,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0,
              0);
          if ( v36 )
            NtfsForEachVcb(
              v19,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0,
              0);
          if ( v37 || v38 )
            NtfsForEachVcb(
              v19,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0,
              0);
          if ( v39 )
            NtfsForEachVcb(
              v19,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1,
              0);
        }
        v2 = (__int64)v40;
        NtfsExtendedCompleteRequestInternal((__int64)v40, 0LL, 0, 0LL, 1);
        v3 = ValueKeyWithFallBack;
        v4 = 2;
        if ( ValueKeyWithFallBack != -1073741608 && ValueKeyWithFallBack != -1073741432 )
          goto LABEL_190;
      }
      v60 = 100000;
LABEL_44:
      v30 = 1;
      goto LABEL_45;
    }
LABEL_190:
    if ( v24[0] )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
