/*
 * XREFs of DriverEntry @ 0x1C0293A44
 * Callers:
 *     GsDriverEntry @ 0x1C0293010 (GsDriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C00315FC (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C00316C4 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0031738 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C00317C4 (NtfsRepairInitialize.c)
 *     McGenEventRegister_EtwRegister @ 0x1C0031830 (McGenEventRegister_EtwRegister.c)
 *     InitializeTelemetryAssertsKM @ 0x1C0031FE8 (InitializeTelemetryAssertsKM.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_ @ 0x1C0044234 (WPP_SF_.c)
 *     NtfsDeleteReservedBuffer @ 0x1C00535DC (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C0053634 (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C0066DA4 (UninitializeTelemetryAssertsKM.c)
 *     wil_UninitializeFeatureStaging @ 0x1C00C9190 (wil_UninitializeFeatureStaging.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01A6880 (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A6A50 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1C01A7F1C (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsQueryValueKey @ 0x1C01A7F94 (NtfsQueryValueKey.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1C01A80AC (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01A8288 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     TxfGlobalInitialize @ 0x1C01A832C (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C01A938C (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01A95B8 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C01A96E8 (NtfsSetupDeveloperModeDetection.c)
 *     WppLoadTracingSupport @ 0x1C01AF244 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C01AF388 (WppInitKm.c)
 *     wil_InitializeFeatureStaging @ 0x1C0293078 (wil_InitializeFeatureStaging.c)
 *     NtfsInitializeTelemetry @ 0x1C02931B0 (NtfsInitializeTelemetry.c)
 *     FsLibInitializeDAX @ 0x1C02957FC (FsLibInitializeDAX.c)
 *     FsLibInitializeRangeLocks @ 0x1C02958B0 (FsLibInitializeRangeLocks.c)
 *     NtfsInitializeNtfsData @ 0x1C0295934 (NtfsInitializeNtfsData.c)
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
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // r15d
  int v22; // ebx
  unsigned int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  char v30; // cl
  int v31; // eax
  __int64 v32; // rcx
  SIZE_T v33; // rdx
  PVOID v34; // rax
  __int64 (__fastcall *v35)(__int64); // rcx
  LONG v36; // edx
  __int64 v37; // rdx
  __int64 v39; // rbx
  _BYTE v40[4]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v41; // [rsp+64h] [rbp-9Ch] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING v43; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  __int128 v45; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v46; // [rsp+A0h] [rbp-60h] BYREF
  _UNICODE_STRING v47; // [rsp+B0h] [rbp-50h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C0h] [rbp-40h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C8h] [rbp-38h] BYREF
  PCWSTR SourceString[2]; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v51; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v52; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v53; // [rsp+100h] [rbp+0h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+110h] [rbp+10h] BYREF
  __int64 v55; // [rsp+118h] [rbp+18h] BYREF
  _UNICODE_STRING DeviceName; // [rsp+120h] [rbp+20h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+130h] [rbp+30h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+140h] [rbp+40h] BYREF
  char v59; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = 0;
  DeviceObject = 0LL;
  DeviceName = 0LL;
  *(_DWORD *)(&v43.MaximumLength + 1) = 0;
  v3 = 0;
  SymbolicLinkName = 0LL;
  P = 0LL;
  DestinationString = 0LL;
  v40[0] = 0;
  v45 = 0LL;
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
  memset(NtfsData, 0, 0x8C8uLL);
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
      v8 = 1704935LL;
LABEL_163:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v8);
      goto LABEL_178;
    }
    goto LABEL_178;
  }
  memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
  NtfsReserveStackStorage = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  memset(NtfsReserveStackRead, 0, sizeof(NtfsReserveStackRead));
  KeInitializeGuardedMutex(&Mutex);
  memset(&dword_1C0095548, 0, 0x80uLL);
  dword_1C0095548 = 18876228;
  ExInitializeResourceLite(&stru_1C0095558);
  memset(dword_1C0095668, 0, 0x80uLL);
  dword_1C0095668[0] = 9963332;
  ExInitializeResourceLite(&stru_1C0095678);
  v41 = 156;
  P = &v59;
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  NtfsInitializeCompatibilityModeKeyPath();
  RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
  PoolType = PagedPool;
  v43.Buffer = (PWCH)L"NtfsForceNonPagedPoolAllocation";
  dword_1C009576C = 5;
  *(_DWORD *)&v43.Length = 4194366;
  v45 = *(_OWORD *)L"z|";
  if ( (int)NtfsQueryValueKeyWithFallBack(
              (__int64)&DestinationString,
              (__int64)&v45,
              (__int64)&v43,
              (__int64)&v41,
              (__int64)&P,
              (__int64)v40) >= 0
    && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    PoolType = 512;
    dword_1C009576C = 516;
    MmLockPagableDataSection(NtfsCommonCreate);
  }
  v55 = 0LL;
  v9 = 0;
  if ( (unsigned int)TmCurrentTransaction(&v55) == -1073741637 )
    v9 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  Source2 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x1000uLL);
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00956E8, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0095608, 0x20000u);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0095620, 0x11000u);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0095638, CompressFragmentWorkSpaceSize);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0095650, 0x2000u);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    LOBYTE(v11) = 3;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackStorage);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    LOBYTE(v12) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackCleanup);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    LOBYTE(v13) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v13, 0LL, &NtfsReserveStackLogFileFull);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    LOBYTE(v14) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v14, 0LL, &NtfsReserveStackTxfFlush);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    do
    {
      CalloutStack = KeAllocateCalloutStackEx(0LL, 2LL, 0LL, &NtfsReserveStackRead[v2]);
      if ( CalloutStack < 0 )
        goto LABEL_178;
      ++v2;
    }
    while ( v2 < 8 );
    RtlInitUnicodeString(&DeviceName, L"\\Ntfs");
    CalloutStack = IoCreateDevice(DriverObject, 0, &DeviceName, 8u, 0, 0, &DeviceObject);
    if ( CalloutStack < 0 )
      goto LABEL_178;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
    CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
    if ( CalloutStack < 0 )
      goto LABEL_178;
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
        goto LABEL_178;
      v8 = 1705249LL;
      goto LABEL_163;
    }
    RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
    if ( (unsigned __int8)ExIsSoftBoot() )
      dword_1C0095870 |= 1u;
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
    qword_1C0094A28 = (__int64)NtfsFastIoCheckIfPossible;
    qword_1C0094A30 = (__int64)NtfsCopyReadA;
    qword_1C0094A38 = (__int64)NtfsCopyWriteA;
    qword_1C0094A40 = (__int64)NtfsFastQueryBasicInfo;
    qword_1C0094A48 = (__int64)NtfsFastQueryStdInfo;
    qword_1C0094A50 = (__int64)NtfsFastLock;
    qword_1C0094A58 = (__int64)NtfsFastUnlockSingle;
    qword_1C0094A60 = (__int64)NtfsFastUnlockAll;
    qword_1C0094A68 = (__int64)NtfsFastUnlockAllByKey;
    qword_1C0094A90 = (__int64)NtfsFastQueryNetworkOpenInfo;
    qword_1C0094A80 = (__int64)NtfsReleaseForCreateSection;
    qword_1C0094A98 = (__int64)NtfsAcquireFileForModWrite;
    qword_1C0094AE8 = (__int64)NtfsReleaseFileForModWrite;
    qword_1C0094AA0 = (__int64)NtfsMdlReadA;
    qword_1C0094AA8 = (__int64)FsRtlMdlReadCompleteDev;
    qword_1C0094AB0 = (__int64)NtfsPrepareMdlWriteA;
    qword_1C0094AB8 = (__int64)FsRtlMdlWriteCompleteDev;
    qword_1C0094AE0 = (__int64)NtfsNetworkOpenCreate;
    qword_1C0094AF0 = (__int64)NtfsAcquireFileForCcFlush;
    NtfsFastIoDispatch = 224;
    qword_1C0094A70 = 0LL;
    qword_1C0094A88 = 0LL;
    qword_1C0094A78 = 0LL;
    WPP_MAIN_CB = 0LL;
    qword_1C0094AF8 = (__int64)NtfsReleaseFileForCcFlush;
    qword_1C0094828 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
    qword_1C0094830 = (__int64)&qword_1C0094860;
    qword_1C0094868 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
    qword_1C0094840 = 0LL;
    qword_1C0094848 = 1LL;
    qword_1C0094860 = 0LL;
    qword_1C0094870 = 0LL;
    qword_1C0094880 = 0LL;
    qword_1C0094888 = 1LL;
    WppLoadTracingSupport();
    qword_1C0094840 = 0LL;
    WppInitKm();
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_0b721468073e33a40a2c3699a64f4790_Traceguids);
    }
    *(_DWORD *)&DestinationString.Length = 7602290;
    DestinationString.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
    if ( NtfsQueryValueKey(&DestinationString, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v9 |= 0x4000u;
    *(_DWORD *)&DestinationString.Length = 7864438;
    DestinationString.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
    if ( NtfsQueryValueKey(&DestinationString, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v9 |= 0x8000000u;
    *(_DWORD *)&v43.Length = 4980810;
    v43.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x20u;
    }
    *(_DWORD *)&v43.Length = 4980810;
    v43.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x800u;
    }
    *(_DWORD *)&v43.Length = 3145774;
    v43.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x8000u;
    }
    NtfsMftZoneMultiplier = 1;
    v43.Buffer = (PWCH)L"NtfsMftZoneReservation";
    *(_DWORD *)&v43.Length = 3014700;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0 )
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
    *(_DWORD *)&v43.Length = 2097182;
    v43.Buffer = (PWCH)L"NtfsMemoryUsage";
    v17 = 1;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
    {
      v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v43.Length = 2621478;
    v43.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0 )
      NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v43.Length = 3014700;
    v43.Buffer = (PWCH)L"NtfsDisableCompression";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v45,
                  (__int64)&v43,
                  (__int64)&v41,
                  (__int64)&P,
                  (__int64)v40) >= 0
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v9 |= 0x400u;
      }
    }
    else
    {
      v18 = v9 | 0x400;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v18 = v9;
      v9 = v18;
    }
    *(_DWORD *)&v43.Length = 4849736;
    v43.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x2080u;
    }
    if ( (v9 & 0x80u) == 0 )
    {
      *(_DWORD *)&v43.Length = 2883626;
      v43.Buffer = (PWCH)L"NtfsDisableEncryption";
      if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v41, &P, v40) < 0 )
      {
        if ( (int)NtfsQueryValueKeyWithFallBack(
                    (__int64)&DestinationString,
                    (__int64)&v45,
                    (__int64)&v43,
                    (__int64)&v41,
                    (__int64)&P,
                    (__int64)v40) < 0
          || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        {
          v9 |= 0x80u;
        }
      }
      else
      {
        v19 = v9 | 0x80;
        if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
          v19 = v9;
        v9 = v19;
      }
      if ( (v9 & 0x80u) != 0 )
      {
        *(_DWORD *)&v43.Length = 2883626;
        v43.Buffer = (PWCH)L"NtfsEncryptPagingFile";
        if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v41, &P, v40) < 0 )
        {
          if ( (int)NtfsQueryValueKeyWithFallBack(
                      (__int64)&DestinationString,
                      (__int64)&v45,
                      (__int64)&v43,
                      (__int64)&v41,
                      (__int64)&P,
                      (__int64)v40) >= 0
            && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
          {
            v9 |= 0x2000u;
          }
        }
        else
        {
          v20 = v9 | 0x2000;
          if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
            v20 = v9;
          v9 = v20;
        }
      }
    }
    *(_DWORD *)&v43.Length = 2883626;
    v43.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 0x10000u;
    }
    *(_DWORD *)&v43.Length = 3407922;
    v43.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
    v21 = 0;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v43.Length = 3276848;
    v43.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v43.Length = 2883626;
    v43.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 1u;
    }
    *(_DWORD *)&v43.Length = 3145774;
    v43.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v9 |= 2u;
    }
    *(_DWORD *)&v43.Length = 4194366;
    v43.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
    v22 = v9 | 0x40000;
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v41, &P, v40) < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v45,
                  (__int64)&v43,
                  (__int64)&v41,
                  (__int64)&P,
                  (__int64)v40) >= 0
        && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      {
        v22 &= ~0x40000u;
      }
    }
    else
    {
      v23 = v22 & 0xFFFBFFFF;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v23 = v22;
      v22 = v23;
    }
    if ( NtfsEnforceWalThroughFua )
      v22 |= 0x200000u;
    *(_DWORD *)&v43.Length = 3932218;
    v43.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v22 |= 0x400000u;
    }
    *(_DWORD *)&v43.Length = 4849736;
    v43.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v41, &P, v40) < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v45,
                  (__int64)&v43,
                  (__int64)&v41,
                  (__int64)&P,
                  (__int64)v40) >= 0
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v22 |= 0x800000u;
      }
    }
    else
    {
      v24 = v22 | 0x800000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v24 = v22;
      v22 = v24;
    }
    dword_1C009573C = 5;
    v43.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
    *(_DWORD *)&v43.Length = 2490404;
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v41, &P, v40) >= 0
      || (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0 )
    {
      dword_1C009573C = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    if ( (unsigned int)(dword_1C009573C - 1) > 4 )
      dword_1C009573C = 5;
    dword_1C0095738 = 3;
    v43.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
    *(_DWORD *)&v43.Length = 2621478;
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v41, &P, v40) >= 0
      || (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0 )
    {
      dword_1C0095738 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    if ( (unsigned int)(dword_1C0095738 - 1) > 2 )
      dword_1C0095738 = 3;
    *(_DWORD *)&v43.Length = 3014700;
    v43.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v43, &v41, &P, v40) < 0 )
    {
      if ( (int)NtfsQueryValueKeyWithFallBack(
                  (__int64)&DestinationString,
                  (__int64)&v45,
                  (__int64)&v43,
                  (__int64)&v41,
                  (__int64)&P,
                  (__int64)v40) >= 0
        && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v22 |= 0x2000000u;
      }
    }
    else
    {
      v25 = v22 | 0x2000000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v25 = v22;
      v22 = v25;
    }
    *(_DWORD *)&v43.Length = 3932218;
    v43.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v22 |= 0x40000000u;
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
      goto LABEL_178;
    dword_1C0095540 |= v21;
    dword_1C0095544 |= v3;
    dword_1C0095350 |= v22 | 0x40;
    if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C0095478) < 0 )
      qword_1C0095478 = 0LL;
    McGenEventRegister_EtwRegister();
    if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0095480) < 0 )
      qword_1C0095480 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v47 = 0LL;
    v51 = 0LL;
    v46 = 0LL;
    if ( !FsLibInitializeIoPerfTelemetrySettings(v27, v26, v28, v29, (__int64)&v52) )
    {
LABEL_158:
      FsLibCleanupIoPerfTelemetrySettings((__int64)&v52);
      ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
      NtfsSetupWatchForRegistryChanges(NtfsCompatibilityModeKeyPath, (__int64)NtfsUpdateDynamicRegistrySettings, 0);
      NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
      NtfsSetupDeveloperModeDetection();
      NtfsUpdateDynamicRegistrySettings(0LL);
      NtfsSendGlobalCorruptionActionEvent();
      KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
      KeInitializeGuardedMutex(&NtfsMcbMutex);
      NtfsMcbCleanupInProgress = 0;
      qword_1C0094BC8 = (__int64)&NtfsMcbLruQueue;
      NtfsMcbLruQueue = &NtfsMcbLruQueue;
      InitializeSListHead(&NtfsUnchainedMcbQueue);
      v33 = 8LL * (unsigned int)dword_1C00951DC;
      NtfsMcbCurrentLevel = 0;
      NtfsMcbHighWaterMark = 16000 * v17;
      NtfsMcbLowWaterMark = 8000 * v17;
      if ( v33 > 0xFFFFFFFF )
        KeBugCheckEx(0x24u, 0xB8001A0A26uLL, 0LL, 0LL, 0LL);
      v34 = ExAllocatePoolWithTag((POOL_TYPE)512, v33, 0x7266744Eu);
      qword_1C00951E8 = v34;
      if ( v34 )
      {
        memset(v34, 0, 8LL * (unsigned int)dword_1C00951DC);
        if ( (dword_1C0095350 & 0x200000) != 0 )
          v35 = 0LL;
        else
          v35 = NtfsFlushDiskCache;
        LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v35);
        stru_1C00952B0.List.Flink = 0LL;
        stru_1C00952B0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
        stru_1C00952B0.Parameter = &stru_1C00952B0;
        KeInitializeTimer(&Timer);
        dword_1C0095290 = 0;
        KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
        dword_1C00952D0 = 1;
        stru_1C0095318.List.Flink = 0LL;
        stru_1C0095318.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
        stru_1C0095318.Parameter = &stru_1C0095318;
        qword_1C00952F8 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
        if ( qword_1C00952F8 )
        {
          *(_DWORD *)&v43.Length = 2621478;
          v43.Buffer = (PWCH)L"NtfsGlobalPostLimit";
          if ( (int)NtfsQueryValueKeyWithFallBack(
                      (__int64)&DestinationString,
                      (__int64)&v45,
                      (__int64)&v43,
                      (__int64)&v41,
                      (__int64)&P,
                      (__int64)v40) < 0
            || (v36 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v36 < 4) )
          {
            v36 = 4;
          }
          else if ( v36 > 200 )
          {
            v36 = 200;
          }
          KeInitializeSemaphore(&NtfsGlobalPostThrottle, v36, v36);
          Source1 = 0LL;
          dword_1C0095354 = 0;
          KeInitializeGuardedMutex(&NtfsScavengerLock);
          NtfsScavengerRunning = 0;
          qword_1C0094CA8 = (__int64)&NtfsScavengerWorkList;
          NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
          NtfsRepairInitialize();
          TxfGlobalInitialize();
          IoRegisterFileSystem(DeviceObject);
          if ( (dword_1C0095350 & 0x80u) != 0 )
            IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
          qword_1C0095728 = 196608LL;
          dword_1C0095730 = 4;
          NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
          LOBYTE(v37) = 1;
          PoRegisterCoalescingCallback(NtfsCoalescingCallback, v37, &unk_1C00952D8, 0LL);
          return 0;
        }
        CalloutStack = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_178;
        v8 = 1706649LL;
      }
      else
      {
        CalloutStack = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_178;
        v8 = 1706540LL;
      }
      goto LABEL_163;
    }
    BYTE9(v53) = 1;
    v43.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
    *(_DWORD *)&v43.Length = 3538996;
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0
      && *((_DWORD *)P + 3) == 4 )
    {
      v30 = BYTE8(v53);
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v30 = 1;
      BYTE8(v53) = v30;
    }
    else
    {
      v30 = BYTE8(v53);
    }
    if ( v30 )
    {
LABEL_157:
      NtfsInitializeTelemetry((__int64)&v52);
      goto LABEL_158;
    }
    *(_DWORD *)&v43.Length = 4718662;
    v43.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( (int)NtfsQueryValueKeyWithFallBack(
                (__int64)&DestinationString,
                (__int64)&v45,
                (__int64)&v43,
                (__int64)&v41,
                (__int64)&P,
                (__int64)v40) >= 0 )
    {
      v31 = *((_DWORD *)P + 3);
      if ( v31 == 4 )
      {
        v32 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
LABEL_155:
        *(_QWORD *)&v53 = v32;
        goto LABEL_156;
      }
      if ( v31 == 8 )
      {
        v32 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        goto LABEL_155;
      }
    }
LABEL_156:
    RtlInitUnicodeString(&v47, L"NtfsTelemetryPerfMinimumIoCount");
    RtlInitUnicodeString(&v51, L"NtfsTelemetryIoSizeLevels");
    RtlInitUnicodeString(&v46, L"NtfsTelemetryLatencyLevels");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v52,
      0,
      0,
      (int)&DestinationString,
      (__int64)&v45,
      (__int64)&v41,
      (__int64)&v47,
      (__int64)&v51,
      (__int64)&v46,
      &P,
      (__int64)v40);
    RtlInitUnicodeString(&v47, L"NtfsTelemetryPerfMinimumIoCountTrim");
    RtlInitUnicodeString(&v51, L"NtfsTelemetryIoSizeLevelsTrim");
    RtlInitUnicodeString(&v46, L"NtfsTelemetryLatencyLevelsTrim");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v52,
      0,
      1,
      (int)&DestinationString,
      (__int64)&v45,
      (__int64)&v41,
      (__int64)&v47,
      (__int64)&v51,
      (__int64)&v46,
      &P,
      (__int64)v40);
    RtlInitUnicodeString(&v47, L"NtfsTelemetryPerfMinimumIoCountFlush");
    RtlInitUnicodeString(&v46, L"NtfsTelemetryLatencyLevelsFlush");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v52,
      0,
      2,
      (int)&DestinationString,
      (__int64)&v45,
      (__int64)&v41,
      (__int64)&v47,
      0LL,
      (__int64)&v46,
      &P,
      (__int64)v40);
    RtlInitUnicodeString(&v47, L"NtfsTelemetryPerfMinimumIoCountDax");
    RtlInitUnicodeString(&v51, L"NtfsTelemetryIoSizeLevelsDax");
    RtlInitUnicodeString(&v46, L"NtfsTelemetryLatencyLevelsDax");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v52,
      1,
      0,
      (int)&DestinationString,
      (__int64)&v45,
      (__int64)&v41,
      (__int64)&v47,
      (__int64)&v51,
      (__int64)&v46,
      &P,
      (__int64)v40);
    RtlInitUnicodeString(&v47, L"NtfsTelemetryPerfMinimumIoCountTrimDax");
    RtlInitUnicodeString(&v51, L"NtfsTelemetryIoSizeLevelsTrimDax");
    RtlInitUnicodeString(&v46, L"NtfsTelemetryLatencyLevelsTrimDax");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v52,
      1,
      1,
      (int)&DestinationString,
      (__int64)&v45,
      (__int64)&v41,
      (__int64)&v47,
      (__int64)&v51,
      (__int64)&v46,
      &P,
      (__int64)v40);
    RtlInitUnicodeString(&v47, L"NtfsTelemetryPerfMinimumIoCountFlushDax");
    RtlInitUnicodeString(&v46, L"NtfsTelemetryLatencyLevelsFlushDax");
    NtfsTelemetryReadIoPerfRegistry(
      (__int64 *)&v52,
      1,
      2,
      (int)&DestinationString,
      (__int64)&v45,
      (__int64)&v41,
      (__int64)&v47,
      0LL,
      (__int64)&v46,
      &P,
      (__int64)v40);
    goto LABEL_157;
  }
  CalloutStack = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1705066LL;
    goto LABEL_163;
  }
LABEL_178:
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  NtfsDeleteReservedHeader((char *)&dword_1C0095548);
  NtfsDeleteReservedHeader((char *)dword_1C0095668);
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
  NtfsDeleteReservedBuffer((__int64)&qword_1C0095608);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0095620);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0095638);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0095650);
  NtfsDeleteReservedBuffer((__int64)&unk_1C00956E8);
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
  v39 = 8LL;
  do
  {
    if ( *v6 )
    {
      KeFreeCalloutStack(*v6);
      *v6 = 0LL;
    }
    ++v6;
    --v39;
  }
  while ( v39 );
  if ( NtfsRegistryPath.Buffer )
  {
    ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
    NtfsRegistryPath.Buffer = 0LL;
  }
  if ( qword_1C00951E8 )
  {
    ExFreePoolWithTag(qword_1C00951E8, 0);
    qword_1C00951E8 = 0LL;
  }
  if ( v40[0] )
    ExFreePoolWithTag(P, 0);
  UninitializeTelemetryAssertsKM();
  wil_UninitializeFeatureStaging();
  return CalloutStack;
}
