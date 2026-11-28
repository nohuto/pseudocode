/*
 * XREFs of DriverEntry @ 0x1C0294A44
 * Callers:
 *     GsDriverEntry @ 0x1C0294010 (GsDriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C003172C (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C00317F4 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0031868 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C00318F4 (NtfsRepairInitialize.c)
 *     McGenEventRegister_EtwRegister @ 0x1C0031960 (McGenEventRegister_EtwRegister.c)
 *     InitializeTelemetryAssertsKM @ 0x1C0032118 (InitializeTelemetryAssertsKM.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled @ 0x1C003346C (Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     WPP_SF_ @ 0x1C00443C4 (WPP_SF_.c)
 *     NtfsDeleteReservedBuffer @ 0x1C005376C (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C00537C4 (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C0066F34 (UninitializeTelemetryAssertsKM.c)
 *     wil_UninitializeFeatureStaging @ 0x1C00CA1F8 (wil_UninitializeFeatureStaging.c)
 *     WppInitKm @ 0x1C01A6ABC (WppInitKm.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01A7A20 (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A7BF0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01A9024 (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01A909C (NtfsQueryValueKey.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1C01A91B4 (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01A9390 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     TxfGlobalInitialize @ 0x1C01A9434 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C01AA494 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01AA6C0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C01AA7F0 (NtfsSetupDeveloperModeDetection.c)
 *     WppLoadTracingSupport @ 0x1C01B0344 (WppLoadTracingSupport.c)
 *     wil_InitializeFeatureStaging @ 0x1C0294078 (wil_InitializeFeatureStaging.c)
 *     NtfsInitializeTelemetry @ 0x1C02941B0 (NtfsInitializeTelemetry.c)
 *     FsLibInitializeDAX @ 0x1C0296824 (FsLibInitializeDAX.c)
 *     FsLibInitializeRangeLocks @ 0x1C02968D8 (FsLibInitializeRangeLocks.c)
 *     NtfsInitializeNtfsData @ 0x1C029695C (NtfsInitializeNtfsData.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v2; // r14d
  int v3; // r13d
  _QWORD *v6; // r12
  NTSTATUS CalloutStack; // edi
  __int64 v8; // r8
  int v9; // ebx
  PVOID PoolWithTag; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // edx
  int v16; // eax
  int v17; // r14d
  int ValueKeyWithFallBack; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // r15d
  int v23; // ebx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  char v31; // cl
  int v32; // eax
  __int64 v33; // rcx
  SIZE_T v34; // rdx
  PVOID v35; // rax
  __int64 (__fastcall *v36)(__int64); // rcx
  LONG v37; // edx
  __int64 v38; // rdx
  __int64 v40; // rbx
  _BYTE v41[4]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v42; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING v44; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  __int128 v46; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v47; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v48; // [rsp+B0h] [rbp-50h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR SourceString[2]; // [rsp+C8h] [rbp-38h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING v52; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v53; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v54; // [rsp+100h] [rbp+0h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+110h] [rbp+10h] BYREF
  __int64 v56; // [rsp+118h] [rbp+18h] BYREF
  _UNICODE_STRING DeviceName; // [rsp+120h] [rbp+20h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+130h] [rbp+30h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+140h] [rbp+40h] BYREF
  char v60; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = 0;
  DeviceObject = 0LL;
  DeviceName = 0LL;
  *(_DWORD *)(&v44.MaximumLength + 1) = 0;
  v3 = 0;
  SymbolicLinkName = 0LL;
  P = 0LL;
  DestinationString = 0LL;
  v41[0] = 0;
  v46 = 0LL;
  CompressBufferWorkSpaceSize = 0;
  *(_OWORD *)SourceString = 0LL;
  CompressFragmentWorkSpaceSize = 0;
  wil_InitializeFeatureStaging();
  OSVersionInfo.dwOSVersionInfoSize = 284;
  RtlGetVersion(&OSVersionInfo);
  InitializeTelemetryAssertsKM((const void **)RegistryPath);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x8D0uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  v6 = NtfsReserveStackRead;
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1704947LL;
LABEL_166:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v8);
      goto LABEL_181;
    }
    goto LABEL_181;
  }
  memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
  NtfsReserveStackStorage = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  memset(NtfsReserveStackRead, 0, sizeof(NtfsReserveStackRead));
  KeInitializeGuardedMutex(&Mutex);
  memset(&dword_1C0096548, 0, 0x80uLL);
  dword_1C0096548 = 18876228;
  ExInitializeResourceLite(&stru_1C0096558);
  memset(dword_1C0096668, 0, 0x80uLL);
  dword_1C0096668[0] = 9963332;
  ExInitializeResourceLite(&stru_1C0096678);
  v42 = 156;
  P = &v60;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath();
  RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v44.Buffer = (PWCH)L"NtfsForceNonPagedPoolAllocation";
  dword_1C009676C = 5;
  *(_DWORD *)&v44.Length = 4194366;
  v46 = *(_OWORD *)L"z|";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&DestinationString,
              (__int64)&v46,
              (__int64)&v44,
              (__int64)&v42,
              (__int64)&P,
              (__int64)v41) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    PoolType = 512;
    dword_1C009676C = 516;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  v56 = 0LL;
  v9 = 0;
  if ( (unsigned int)TmCurrentTransaction(&v56) == -1073741637 )
    v9 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  Source2 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1000uLL);
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00966E8, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0096608, 0x20000u);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0096620, 0x11000u);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0096638, CompressFragmentWorkSpaceSize);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0096650, 0x2000u);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    LOBYTE(v11) = 3;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackStorage);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    LOBYTE(v12) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackCleanup);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    LOBYTE(v13) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v13, 0LL, &NtfsReserveStackLogFileFull);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    LOBYTE(v14) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v14, 0LL, &NtfsReserveStackTxfFlush);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    do
    {
      CalloutStack = KeAllocateCalloutStackEx(0LL, 2LL, 0LL, &NtfsReserveStackRead[v2]);
      if ( CalloutStack < 0 )
        goto LABEL_181;
      ++v2;
    }
    while ( v2 < 8 );
    RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
    CalloutStack = IoCreateDevice(DriverObject, 0, &DeviceName, 8u, 0, 0, &DeviceObject);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
    CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
    NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
    NtfsRegistryPath.Length = RegistryPath->Length;
    NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag(
                                      (POOL_TYPE)(PoolType | 0x10),
                                      NtfsRegistryPath.MaximumLength,
                                      0x4A66744Eu);
    if ( !NtfsRegistryPath.Buffer )
    {
      CalloutStack = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_181;
      v8 = 1705261LL;
      goto LABEL_166;
    }
    RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
    if ( (unsigned __int8)ExIsSoftBoot() )
      dword_1C0096870 |= 1u;
    DriverObject->MajorFunction[5] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
    DriverObject->MajorFunction[26] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
    DriverObject->MajorFunction[25] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
    DriverObject->MajorFunction[8] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
    DriverObject->MajorFunction[7] = (PDRIVER_DISPATCH)NtfsFsdDispatchWait;
    DriverObject->MajorFunction[11] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
    DriverObject->MajorFunction[10] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
    DriverObject->MajorFunction[21] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
    DriverObject->MajorFunction[20] = (PDRIVER_DISPATCH)NtfsFsdDispatch;
    DriverObject->MajorFunction[17] = (PDRIVER_DISPATCH)NtfsFsdLockControl;
    DriverObject->MajorFunction[12] = (PDRIVER_DISPATCH)NtfsFsdDirectoryControl;
    DriverObject->MajorFunction[6] = (PDRIVER_DISPATCH)NtfsFsdSetInformation;
    DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NtfsFsdCreate;
    DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NtfsFsdClose;
    DriverObject->MajorFunction[3] = (PDRIVER_DISPATCH)NtfsFsdRead;
    DriverObject->MajorFunction[4] = (PDRIVER_DISPATCH)NtfsFsdWrite;
    DriverObject->MajorFunction[9] = (PDRIVER_DISPATCH)NtfsFsdFlushBuffers;
    DriverObject->MajorFunction[13] = (PDRIVER_DISPATCH)NtfsFsdFileSystemControl;
    DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NtfsFsdCleanup;
    DriverObject->MajorFunction[16] = (PDRIVER_DISPATCH)NtfsFsdShutdown;
    DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)NtfsFsdPnp;
    DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NtfsFsdDeviceControl;
    DriverObject->FastIoDispatch = (PFAST_IO_DISPATCH)&NtfsFastIoDispatch;
    qword_1C0095A28 = (__int64)NtfsFastIoCheckIfPossible;
    qword_1C0095A30 = (__int64)NtfsCopyReadA;
    qword_1C0095A38 = (__int64)NtfsCopyWriteA;
    qword_1C0095A40 = (__int64)NtfsFastQueryBasicInfo;
    qword_1C0095A48 = (__int64)NtfsFastQueryStdInfo;
    qword_1C0095A50 = (__int64)NtfsFastLock;
    qword_1C0095A58 = (__int64)NtfsFastUnlockSingle;
    qword_1C0095A60 = (__int64)NtfsFastUnlockAll;
    qword_1C0095A68 = (__int64)NtfsFastUnlockAllByKey;
    qword_1C0095A90 = (__int64)NtfsFastQueryNetworkOpenInfo;
    qword_1C0095A80 = (__int64)NtfsReleaseForCreateSection;
    qword_1C0095A98 = (__int64)NtfsAcquireFileForModWrite;
    qword_1C0095AE8 = (__int64)NtfsReleaseFileForModWrite;
    qword_1C0095AA0 = (__int64)NtfsMdlReadA;
    qword_1C0095AA8 = (__int64)FsRtlMdlReadCompleteDev;
    qword_1C0095AB0 = (__int64)NtfsPrepareMdlWriteA;
    qword_1C0095AB8 = (__int64)FsRtlMdlWriteCompleteDev;
    qword_1C0095AE0 = (__int64)NtfsNetworkOpenCreate;
    qword_1C0095AF0 = (__int64)NtfsAcquireFileForCcFlush;
    NtfsFastIoDispatch = 224;
    qword_1C0095A70 = 0LL;
    qword_1C0095A88 = 0LL;
    qword_1C0095A78 = 0LL;
    WPP_MAIN_CB = 0LL;
    qword_1C0095AF8 = (__int64)NtfsReleaseFileForCcFlush;
    qword_1C0095828 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
    qword_1C0095830 = (__int64)&qword_1C0095860;
    qword_1C0095868 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
    qword_1C0095840 = 0LL;
    qword_1C0095848 = 1LL;
    qword_1C0095860 = 0LL;
    qword_1C0095870 = 0LL;
    qword_1C0095880 = 0LL;
    qword_1C0095888 = 1LL;
    WppLoadTracingSupport();
    qword_1C0095840 = 0LL;
    WppInitKm();
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_9cb1c0ad821931144d5cd5a75c3e33dd_Traceguids);
    }
    *(_DWORD *)&DestinationString.Length = 7602290;
    DestinationString.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
    if ( NtfsQueryValueKey(&DestinationString, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v9 |= 0x4000u;
    *(_DWORD *)&DestinationString.Length = 7864438;
    DestinationString.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
    if ( NtfsQueryValueKey(&DestinationString, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v9 |= 0x8000000u;
    *(_DWORD *)&v44.Length = 4980810;
    v44.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x20u;
    }
    *(_DWORD *)&v44.Length = 4980810;
    v44.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x800u;
    }
    *(_DWORD *)&v44.Length = 3145774;
    v44.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x8000u;
    }
    NtfsMftZoneMultiplier = 1;
    v44.Buffer = (PWCH)L"NtfsMftZoneReservation";
    *(_DWORD *)&v44.Length = 3014700;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0 )
    {
      v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v15 )
      {
        v16 = 100;
        if ( v15 < 0x64 )
          v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        NtfsMftZoneMultiplier = v16;
      }
    }
    *(_DWORD *)&v44.Length = 2097182;
    v44.Buffer = (PWCH)L"NtfsMemoryUsage";
    v17 = 1;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
    {
      v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v44.Length = 2621478;
    v44.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0 )
      NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v44.Length = 3014700;
    v44.Buffer = (PWCH)L"NtfsDisableCompression";
    if ( (unsigned int)Feature_Servicing_GPOCompressionIssue_35168578__private_IsEnabled() )
      ValueKeyWithFallBack = NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41);
    else
      ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                               (__int64)&DestinationString,
                               (__int64)&v46,
                               (__int64)&v44,
                               (__int64)&v42,
                               (__int64)&P,
                               (__int64)v41);
    if ( ValueKeyWithFallBack < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v46,
                  (__int64)&v44,
                  (__int64)&v42,
                  (__int64)&P,
                  (__int64)v41) >= 0
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v9 |= 0x400u;
      }
    }
    else
    {
      v19 = v9 | 0x400;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v19 = v9;
      v9 = v19;
    }
    *(_DWORD *)&v44.Length = 4849736;
    v44.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x2080u;
    }
    if ( (v9 & 0x80u) == 0 )
    {
      *(_DWORD *)&v44.Length = 2883626;
      v44.Buffer = (PWCH)L"NtfsDisableEncryption";
      if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41) < 0 )
      {
        if ( (int)NtfsQueryValueKeyWithFallBack(
                    (__int64)&DestinationString,
                    (__int64)&v46,
                    (__int64)&v44,
                    (__int64)&v42,
                    (__int64)&P,
                    (__int64)v41) < 0
          || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        {
          v9 |= 0x80u;
        }
      }
      else
      {
        v20 = v9 | 0x80;
        if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
          v20 = v9;
        v9 = v20;
      }
      if ( (v9 & 0x80u) != 0 )
      {
        *(_DWORD *)&v44.Length = 2883626;
        v44.Buffer = (PWCH)L"NtfsEncryptPagingFile";
        if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41) < 0 )
        {
          if ( (int)NtfsQueryValueKeyWithFallBack(
                      (__int64)&DestinationString,
                      (__int64)&v46,
                      (__int64)&v44,
                      (__int64)&v42,
                      (__int64)&P,
                      (__int64)v41) >= 0
            && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
          {
            v9 |= 0x2000u;
          }
        }
        else
        {
          v21 = v9 | 0x2000;
          if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
            v21 = v9;
          v9 = v21;
        }
      }
    }
    *(_DWORD *)&v44.Length = 2883626;
    v44.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x10000u;
    }
    *(_DWORD *)&v44.Length = 3407922;
    v44.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
    v22 = 0;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v44.Length = 3276848;
    v44.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v44.Length = 2883626;
    v44.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 1u;
    }
    *(_DWORD *)&v44.Length = 3145774;
    v44.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 2u;
    }
    *(_DWORD *)&v44.Length = 4194366;
    v44.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
    v23 = v9 | 0x40000;
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41) < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v46,
                  (__int64)&v44,
                  (__int64)&v42,
                  (__int64)&P,
                  (__int64)v41) >= 0
        && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      {
        v23 &= ~0x40000u;
      }
    }
    else
    {
      v24 = v23 & 0xFFFBFFFF;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v24 = v23;
      v23 = v24;
    }
    if ( NtfsEnforceWalThroughFua )
      v23 |= 0x200000u;
    *(_DWORD *)&v44.Length = 3932218;
    v44.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v23 |= 0x400000u;
    }
    *(_DWORD *)&v44.Length = 4849736;
    v44.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41) < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v46,
                  (__int64)&v44,
                  (__int64)&v42,
                  (__int64)&P,
                  (__int64)v41) >= 0
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v23 |= 0x800000u;
      }
    }
    else
    {
      v25 = v23 | 0x800000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v25 = v23;
      v23 = v25;
    }
    dword_1C009673C = 5;
    v44.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
    *(_DWORD *)&v44.Length = 2490404;
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41) >= 0
      || (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0 )
    {
      dword_1C009673C = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    if ( (unsigned int)(dword_1C009673C - 1) > 4 )
      dword_1C009673C = 5;
    dword_1C0096738 = 3;
    v44.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
    *(_DWORD *)&v44.Length = 2621478;
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41) >= 0
      || (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0 )
    {
      dword_1C0096738 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    if ( (unsigned int)(dword_1C0096738 - 1) > 2 )
      dword_1C0096738 = 3;
    *(_DWORD *)&v44.Length = 3014700;
    v44.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v44, &v42, &P, v41) < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v46,
                  (__int64)&v44,
                  (__int64)&v42,
                  (__int64)&P,
                  (__int64)v41) >= 0
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v23 |= 0x2000000u;
      }
    }
    else
    {
      v26 = v23 | 0x2000000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v26 = v23;
      v23 = v26;
    }
    *(_DWORD *)&v44.Length = 3932218;
    v44.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v23 |= 0x40000000u;
    }
    KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
    NtfsInitializeNtfsData(DriverObject, DeviceObject, (unsigned __int16)v17);
    FsLibInitializeRangeLocks();
    FsLibInitializeDAX();
    memset(&Callbacks, 0, sizeof(Callbacks));
    Callbacks.SizeOfFsFilterCallbacks = 120;
    Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
    Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
    CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
    if ( CalloutStack < 0 )
      goto LABEL_181;
    dword_1C0096540 |= v22;
    dword_1C0096544 |= v3;
    dword_1C0096350 |= v23 | 0x40;
    if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C0096478) < 0 )
      qword_1C0096478 = 0LL;
    McGenEventRegister_EtwRegister();
    if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0096480) < 0 )
      qword_1C0096480 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v48 = 0LL;
    v52 = 0LL;
    v47 = 0LL;
    if ( !FsLibInitializeIoPerfTelemetrySettings(v28, v27, v29, v30, (__int64)&v53) )
    {
LABEL_161:
      FsLibCleanupIoPerfTelemetrySettings((__int64)&v53);
      ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
      NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
      NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
      NtfsSetupDeveloperModeDetection();
      NtfsUpdateDynamicRegistrySettings(0LL);
      NtfsSendGlobalCorruptionActionEvent();
      KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
      KeInitializeGuardedMutex(&NtfsMcbMutex);
      NtfsMcbCleanupInProgress = 0;
      qword_1C0095BC8 = (__int64)&NtfsMcbLruQueue;
      NtfsMcbLruQueue = &NtfsMcbLruQueue;
      InitializeSListHead(&NtfsUnchainedMcbQueue);
      v34 = 8LL * (unsigned int)dword_1C00961DC;
      NtfsMcbCurrentLevel = 0;
      NtfsMcbHighWaterMark = 16000 * v17;
      NtfsMcbLowWaterMark = 8000 * v17;
      if ( v34 > 0xFFFFFFFF )
        KeBugCheckEx(0x24u, 0xB8001A0A3DuLL, 0LL, 0LL, 0LL);
      v35 = ExAllocatePoolWithTag((POOL_TYPE)512, v34, 0x7266744Eu);
      qword_1C00961E8 = v35;
      if ( v35 )
      {
        memset(v35, 0, 8LL * (unsigned int)dword_1C00961DC);
        if ( (dword_1C0096350 & 0x200000) != 0 )
          v36 = 0LL;
        else
          v36 = NtfsFlushDiskCache;
        LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v36);
        stru_1C00962B0.List.Flink = 0LL;
        stru_1C00962B0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
        stru_1C00962B0.Parameter = &stru_1C00962B0;
        KeInitializeTimer(&Timer);
        dword_1C0096290 = 0;
        KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
        dword_1C00962D0 = 1;
        stru_1C0096318.List.Flink = 0LL;
        stru_1C0096318.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
        stru_1C0096318.Parameter = &stru_1C0096318;
        qword_1C00962F8 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
        if ( qword_1C00962F8 )
        {
          *(_DWORD *)&v44.Length = 2621478;
          v44.Buffer = (PWCH)L"NtfsGlobalPostLimit";
          if ( (int)NtfsQueryValueKeyWithFallBack(
                      (__int64)&DestinationString,
                      (__int64)&v46,
                      (__int64)&v44,
                      (__int64)&v42,
                      (__int64)&P,
                      (__int64)v41) < 0
            || (v37 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v37 < 4) )
          {
            v37 = 4;
          }
          else if ( v37 > 200 )
          {
            v37 = 200;
          }
          KeInitializeSemaphore(&NtfsGlobalPostThrottle, v37, v37);
          Source1 = 0LL;
          dword_1C0096354 = 0;
          KeInitializeGuardedMutex(&NtfsScavengerLock);
          NtfsScavengerRunning = 0;
          qword_1C0095CA8 = (__int64)&NtfsScavengerWorkList;
          NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
          NtfsRepairInitialize();
          TxfGlobalInitialize();
          IoRegisterFileSystem(DeviceObject);
          if ( (dword_1C0096350 & 0x80u) != 0 )
            IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
          qword_1C0096728 = 196608LL;
          dword_1C0096730 = 4;
          NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
          LOBYTE(v38) = 1;
          PoRegisterCoalescingCallback(NtfsCoalescingCallback, v38, &unk_1C00962D8, 0LL);
          return 0;
        }
        CalloutStack = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_181;
        v8 = 1706672LL;
      }
      else
      {
        CalloutStack = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_181;
        v8 = 1706563LL;
      }
      goto LABEL_166;
    }
    BYTE9(v54) = 1;
    v44.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
    *(_DWORD *)&v44.Length = 3538996;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0
      && *((_DWORD *)P + 3) == 4 )
    {
      v31 = BYTE8(v54);
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v31 = 1;
      BYTE8(v54) = v31;
    }
    else
    {
      v31 = BYTE8(v54);
    }
    if ( v31 )
    {
LABEL_160:
      NtfsInitializeTelemetry((__int64)&v53);
      goto LABEL_161;
    }
    *(_DWORD *)&v44.Length = 4718662;
    v44.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v46,
                (__int64)&v44,
                (__int64)&v42,
                (__int64)&P,
                (__int64)v41) >= 0 )
    {
      v32 = *((_DWORD *)P + 3);
      if ( v32 == 4 )
      {
        v33 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
LABEL_158:
        *(_QWORD *)&v54 = v33;
        goto LABEL_159;
      }
      if ( v32 == 8 )
      {
        v33 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        goto LABEL_158;
      }
    }
LABEL_159:
    RtlInitUnicodeString(&v48, L"NtfsTelemetryPerfMinimumIoCount");
    RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevels");
    RtlInitUnicodeString(&v47, L"NtfsTelemetryLatencyLevels");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v53,
      0,
      0,
      (int)&DestinationString,
      (__int64)&v46,
      (__int64)&v42,
      (__int64)&v48,
      (__int64)&v52,
      (__int64)&v47,
      &P,
      (__int64)v41);
    RtlInitUnicodeString(&v48, L"NtfsTelemetryPerfMinimumIoCountTrim");
    RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevelsTrim");
    RtlInitUnicodeString(&v47, L"NtfsTelemetryLatencyLevelsTrim");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v53,
      0,
      1,
      (int)&DestinationString,
      (__int64)&v46,
      (__int64)&v42,
      (__int64)&v48,
      (__int64)&v52,
      (__int64)&v47,
      &P,
      (__int64)v41);
    RtlInitUnicodeString(&v48, L"NtfsTelemetryPerfMinimumIoCountFlush");
    RtlInitUnicodeString(&v47, L"NtfsTelemetryLatencyLevelsFlush");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v53,
      0,
      2,
      (int)&DestinationString,
      (__int64)&v46,
      (__int64)&v42,
      (__int64)&v48,
      0LL,
      (__int64)&v47,
      &P,
      (__int64)v41);
    RtlInitUnicodeString(&v48, L"NtfsTelemetryPerfMinimumIoCountDax");
    RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevelsDax");
    RtlInitUnicodeString(&v47, L"NtfsTelemetryLatencyLevelsDax");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v53,
      1,
      0,
      (int)&DestinationString,
      (__int64)&v46,
      (__int64)&v42,
      (__int64)&v48,
      (__int64)&v52,
      (__int64)&v47,
      &P,
      (__int64)v41);
    RtlInitUnicodeString(&v48, L"NtfsTelemetryPerfMinimumIoCountTrimDax");
    RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevelsTrimDax");
    RtlInitUnicodeString(&v47, L"NtfsTelemetryLatencyLevelsTrimDax");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v53,
      1,
      1,
      (int)&DestinationString,
      (__int64)&v46,
      (__int64)&v42,
      (__int64)&v48,
      (__int64)&v52,
      (__int64)&v47,
      &P,
      (__int64)v41);
    RtlInitUnicodeString(&v48, L"NtfsTelemetryPerfMinimumIoCountFlushDax");
    RtlInitUnicodeString(&v47, L"NtfsTelemetryLatencyLevelsFlushDax");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v53,
      1,
      2,
      (int)&DestinationString,
      (__int64)&v46,
      (__int64)&v42,
      (__int64)&v48,
      0LL,
      (__int64)&v47,
      &P,
      (__int64)v41);
    goto LABEL_160;
  }
  CalloutStack = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1705078LL;
    goto LABEL_166;
  }
LABEL_181:
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  NtfsDeleteReservedHeader((char *)&dword_1C0096548);
  NtfsDeleteReservedHeader((char *)dword_1C0096668);
  if ( NtfsFlushReserveStacks )
  {
    ExFreePoolWithTag(NtfsFlushReserveStacks, 0);
    NtfsFlushReserveStacks = 0LL;
  }
  if ( Source2 )
  {
    ExFreePoolWithTag(Source2, 0);
    Source2 = 0LL;
  }
  NtfsDeleteReservedBuffer((__int64)&qword_1C0096608);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0096620);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0096638);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0096650);
  NtfsDeleteReservedBuffer((__int64)&unk_1C00966E8);
  if ( NtfsReserveStackStorage )
  {
    KeFreeCalloutStack(NtfsReserveStackStorage);
    NtfsReserveStackStorage = 0LL;
  }
  if ( NtfsReserveStackCleanup )
  {
    KeFreeCalloutStack(NtfsReserveStackCleanup);
    NtfsReserveStackCleanup = 0LL;
  }
  if ( NtfsReserveStackLogFileFull )
  {
    KeFreeCalloutStack(NtfsReserveStackLogFileFull);
    NtfsReserveStackLogFileFull = 0LL;
  }
  if ( NtfsReserveStackTxfFlush )
  {
    KeFreeCalloutStack(NtfsReserveStackTxfFlush);
    NtfsReserveStackTxfFlush = 0LL;
  }
  v40 = 8LL;
  do
  {
    if ( *v6 )
    {
      KeFreeCalloutStack(*v6);
      *v6 = 0LL;
    }
    ++v6;
    --v40;
  }
  while ( v40 );
  if ( NtfsRegistryPath.Buffer )
  {
    ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
    NtfsRegistryPath.Buffer = 0LL;
  }
  if ( qword_1C00961E8 )
  {
    ExFreePoolWithTag(qword_1C00961E8, 0);
    qword_1C00961E8 = 0LL;
  }
  if ( v41[0] )
    ExFreePoolWithTag(P, 0);
  UninitializeTelemetryAssertsKM();
  wil_UninitializeFeatureStaging();
  return CalloutStack;
}
