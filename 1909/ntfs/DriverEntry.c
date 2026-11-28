/*
 * XREFs of DriverEntry @ 0x1C0267944
 * Callers:
 *     GsDriverEntry @ 0x1C0267010 (GsDriverEntry.c)
 * Callees:
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C002E458 (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C002E524 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002E594 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C002E61C (NtfsRepairInitialize.c)
 *     McGenEventRegister @ 0x1C002E688 (McGenEventRegister.c)
 *     InitializeTelemetryAssertsKM @ 0x1C002ED8C (InitializeTelemetryAssertsKM.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_ @ 0x1C0041C18 (WPP_SF_.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004F660 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004F6B8 (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C00614D8 (UninitializeTelemetryAssertsKM.c)
 *     WppLoadTracingSupport @ 0x1C0182540 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0182688 (WppInitKm.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C0183698 (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01837D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C01848BC (NtfsQueryValueKey.c)
 *     NtfsSetupWatchForRegistryChanges @ 0x1C01849CC (NtfsSetupWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C0184BA0 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C0185AFC (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C0185D28 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C0185E58 (NtfsSetupDeveloperModeDetection.c)
 *     NtfsInitializeTelemetry @ 0x1C0267078 (NtfsInitializeTelemetry.c)
 *     FsLibInitializeDAX @ 0x1C0269114 (FsLibInitializeDAX.c)
 *     FsLibInitializeRangeLocks @ 0x1C02691C4 (FsLibInitializeRangeLocks.c)
 *     NtfsInitializeNtfsData @ 0x1C0269258 (NtfsInitializeNtfsData.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v2; // r14d
  int v4; // r13d
  _QWORD *v6; // r12
  int v7; // ebx
  PVOID PoolWithTag; // rax
  NTSTATUS CalloutStack; // edi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v14; // edx
  int v15; // r14d
  int v16; // r15d
  int v17; // ebx
  ETWENABLECALLBACK *v18; // rdx
  const GUID *v19; // rcx
  void *v20; // r8
  ULONGLONG *v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char v25; // cl
  SIZE_T v26; // rdx
  PVOID v27; // rax
  __int64 (__fastcall *v28)(__int64); // rcx
  LONG v29; // edx
  __int64 v30; // rdx
  __int64 v32; // r8
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  unsigned int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rbx
  _BYTE v44[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v45; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v47; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v48; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v49; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v50; // [rsp+90h] [rbp-70h] BYREF
  PCWSTR SourceString[2]; // [rsp+A8h] [rbp-58h] BYREF
  _UNICODE_STRING v52; // [rsp+B8h] [rbp-48h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+C8h] [rbp-38h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v55[4]; // [rsp+D8h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-8h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+108h] [rbp+8h] BYREF
  __int64 v58; // [rsp+110h] [rbp+10h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+118h] [rbp+18h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+130h] [rbp+30h] BYREF
  char v61; // [rsp+1B0h] [rbp+B0h] BYREF

  OSVersionInfo.dwOSVersionInfoSize = 284;
  v2 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&SymbolicLinkName.Length = 0LL;
  SymbolicLinkName.Buffer = 0LL;
  v4 = 0;
  *(_QWORD *)&v48.Length = 0LL;
  v48.Buffer = 0LL;
  *(_QWORD *)&v47.Length = 0LL;
  v47.Buffer = 0LL;
  SourceString[0] = 0LL;
  SourceString[1] = 0LL;
  P = 0LL;
  v44[0] = 0;
  RtlGetVersion(&OSVersionInfo);
  InitializeTelemetryAssertsKM((const void **)RegistryPath);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x840uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  v6 = NtfsReserveStackRead;
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_176;
    v32 = 1704875LL;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v32);
    goto LABEL_176;
  }
  memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
  NtfsReserveStackStorage = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  memset(NtfsReserveStackRead, 0, sizeof(NtfsReserveStackRead));
  KeInitializeGuardedMutex(&Mutex);
  memset(&dword_1C008F448, 0, 0x80uLL);
  dword_1C008F448 = 18876228;
  ExInitializeResourceLite(&stru_1C008F458);
  memset(dword_1C008F568, 0, 0x80uLL);
  dword_1C008F568[0] = 9963332;
  ExInitializeResourceLite(&stru_1C008F578);
  v58 = 0LL;
  v7 = 0;
  if ( (unsigned int)TmCurrentTransaction(&v58) == -1073741637 )
    v7 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  ::P = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_176;
    v32 = 1704934LL;
    goto LABEL_105;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C008F5E8, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C008F508, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C008F520, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C008F538, CompressFragmentWorkSpaceSize);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C008F550, 0x2000u);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  LOBYTE(v10) = 3;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  LOBYTE(v11) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  LOBYTE(v12) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  LOBYTE(v13) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v13, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  do
  {
    CalloutStack = KeAllocateCalloutStackEx(0LL, 2LL, 0LL, &NtfsReserveStackRead[v2]);
    if ( CalloutStack < 0 )
      goto LABEL_176;
    ++v2;
  }
  while ( v2 < 8 );
  RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_176;
    v32 = 1705117LL;
    goto LABEL_105;
  }
  RtlCopyUnicodeString(&NtfsRegistryPath, RegistryPath);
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
  qword_1C008EA68 = (__int64)NtfsFastIoCheckIfPossible;
  qword_1C008EA70 = (__int64)NtfsCopyReadA;
  qword_1C008EA78 = (__int64)NtfsCopyWriteA;
  qword_1C008EA80 = (__int64)NtfsFastQueryBasicInfo;
  qword_1C008EA88 = (__int64)NtfsFastQueryStdInfo;
  qword_1C008EA90 = (__int64)NtfsFastLock;
  qword_1C008EA98 = (__int64)NtfsFastUnlockSingle;
  qword_1C008EAA0 = (__int64)NtfsFastUnlockAll;
  qword_1C008EAA8 = (__int64)NtfsFastUnlockAllByKey;
  qword_1C008EAD0 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1C008EAC0 = (__int64)NtfsReleaseForCreateSection;
  qword_1C008EAD8 = (__int64)NtfsAcquireFileForModWrite;
  qword_1C008EB28 = (__int64)NtfsReleaseFileForModWrite;
  qword_1C008EAE0 = (__int64)NtfsMdlReadA;
  qword_1C008EAE8 = (__int64)FsRtlMdlReadCompleteDev;
  qword_1C008EAF0 = (__int64)NtfsPrepareMdlWriteA;
  qword_1C008EAF8 = (__int64)FsRtlMdlWriteCompleteDev;
  NtfsFastIoDispatch = 224;
  qword_1C008EAB0 = 0LL;
  qword_1C008EAC8 = 0LL;
  qword_1C008EAB8 = 0LL;
  qword_1C008EB20 = (__int64)NtfsNetworkOpenCreate;
  WPP_MAIN_CB = 0LL;
  qword_1C008EB30 = (__int64)NtfsAcquireFileForCcFlush;
  qword_1C008EB38 = (__int64)NtfsReleaseFileForCcFlush;
  qword_1C008E868 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
  qword_1C008E870 = (__int64)&qword_1C008E8A0;
  qword_1C008E8A8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
  qword_1C008E880 = 0LL;
  qword_1C008E888 = 1LL;
  qword_1C008E8A0 = 0LL;
  qword_1C008E8B0 = 0LL;
  qword_1C008E8C0 = 0LL;
  qword_1C008E8C8 = 1LL;
  WppLoadTracingSupport();
  qword_1C008E880 = 0LL;
  WppInitKm();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_9187d91ec0ac3bc8043be9154cb504b3_Traceguids);
  }
  *(_DWORD *)&v48.Length = 7602290;
  v48.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v48, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v7 |= 0x4000u;
  *(_DWORD *)&v48.Length = 7864438;
  v48.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  if ( NtfsQueryValueKey(&v48, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v7 |= 0x8000000u;
  v45 = 156;
  P = &v61;
  *(_DWORD *)&v48.Length = 8126586;
  v48.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  *(_DWORD *)&v47.Length = 4980810;
  v47.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  *(_OWORD *)SourceString = *(_OWORD *)L"fh";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v7 |= 0x20u;
  *(_DWORD *)&v47.Length = 4980810;
  v47.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v7 |= 0x800u;
  *(_DWORD *)&v47.Length = 3145774;
  v47.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v7 |= 0x8000u;
  NtfsMftZoneMultiplier = 1;
  v47.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v47.Length = 3014700;
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
  {
    v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v14 )
    {
      v33 = 100;
      if ( v14 < 0x64 )
        v33 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      NtfsMftZoneMultiplier = v33;
    }
  }
  *(_DWORD *)&v47.Length = 2097182;
  v47.Buffer = (PWCH)L"NtfsMemoryUsage";
  v15 = 1;
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
  {
    v15 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v47.Length = 2621478;
  v47.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v47.Length = 3014700;
  v47.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0 )
  {
    v34 = v7 | 0x400;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v34 = v7;
    v7 = v34;
  }
  else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v7 |= 0x400u;
  }
  *(_DWORD *)&v47.Length = 4849736;
  v47.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v7 |= 0x2080u;
  if ( (v7 & 0x80u) == 0 )
  {
    *(_DWORD *)&v47.Length = 2883626;
    v47.Buffer = (PWCH)L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0 )
    {
      v35 = v7 | 0x80;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v35 = v7;
      v7 = v35;
    }
    else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) < 0 || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v7 |= 0x80u;
    }
    if ( (v7 & 0x80u) != 0 )
    {
      *(_DWORD *)&v47.Length = 2883626;
      v47.Buffer = (PWCH)L"NtfsEncryptPagingFile";
      if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0 )
      {
        v36 = v7 | 0x2000;
        if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
          v36 = v7;
        v7 = v36;
      }
      else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0
             && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      {
        v7 |= 0x2000u;
      }
    }
  }
  *(_DWORD *)&v47.Length = 2883626;
  v47.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v7 |= 0x10000u;
  *(_DWORD *)&v47.Length = 3407922;
  v47.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  v16 = 0;
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v47.Length = 3276848;
  v47.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v47.Length = 2883626;
  v47.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v7 |= 1u;
  *(_DWORD *)&v47.Length = 3145774;
  v47.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v7 |= 2u;
  *(_DWORD *)&v47.Length = 4194366;
  v47.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v17 = v7 | 0x40000;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0 )
  {
    v37 = v17 & 0xFFFBFFFF;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v37 = v17;
    v17 = v37;
  }
  else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
  {
    v17 &= ~0x40000u;
  }
  if ( NtfsEnforceWalThroughFua )
    v17 |= 0x200000u;
  *(_DWORD *)&v47.Length = 3932218;
  v47.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v17 |= 0x400000u;
  *(_DWORD *)&v47.Length = 4849736;
  v47.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0 )
  {
    v38 = v17 | 0x800000;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v38 = v17;
    v17 = v38;
  }
  else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v17 |= 0x800000u;
  }
  dword_1C008F63C = 5;
  v47.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v47.Length = 2490404;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0
    || NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
  {
    dword_1C008F63C = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C008F63C - 1) > 4 )
    dword_1C008F63C = 5;
  dword_1C008F638 = 3;
  v47.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v47.Length = 2621478;
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0
    || NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
  {
    dword_1C008F638 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  if ( (unsigned int)(dword_1C008F638 - 1) > 2 )
    dword_1C008F638 = 3;
  *(_DWORD *)&v47.Length = 3014700;
  v47.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( NtfsQueryValueKey((_UNICODE_STRING *)SourceString, &v47, &v45, &P, v44) >= 0 )
  {
    v39 = v17 | 0x2000000;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v39 = v17;
    v17 = v39;
  }
  else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
  {
    v17 |= 0x2000000u;
  }
  *(_DWORD *)&v47.Length = 3932218;
  v47.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v17 |= 0x40000000u;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(DriverObject, DeviceObject, (unsigned __int16)v15);
  FsLibInitializeRangeLocks();
  FsLibInitializeDAX();
  memset(&Callbacks, 0, sizeof(Callbacks));
  Callbacks.SizeOfFsFilterCallbacks = 120;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
  if ( CalloutStack < 0 )
    goto LABEL_176;
  dword_1C008F440 |= v16;
  dword_1C008F444 |= v4;
  dword_1C008F250 |= v17 | 0x40;
  if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C008F378) < 0 )
    qword_1C008F378 = 0LL;
  McGenEventRegister(v19, v18, v20, v21);
  if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C008F380) < 0 )
    qword_1C008F380 = 0LL;
  memset(v55, 0, sizeof(v55));
  *(_QWORD *)&v50.Length = 0LL;
  v50.Buffer = 0LL;
  *(_QWORD *)&v52.Length = 0LL;
  v52.Buffer = 0LL;
  *(_QWORD *)&v49.Length = 0LL;
  v49.Buffer = 0LL;
  if ( !FsLibInitializeIoPerfTelemetrySettings(v23, v22, v24, (__int64)v55) )
    goto LABEL_93;
  BYTE1(v55[3]) = 1;
  v47.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
  *(_DWORD *)&v47.Length = 3538996;
  if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *((_DWORD *)P + 3) == 4 )
  {
    v25 = v55[3];
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v25 = 1;
    LOBYTE(v55[3]) = v25;
  }
  else
  {
    v25 = v55[3];
  }
  if ( !v25 )
  {
    *(_DWORD *)&v47.Length = 4718662;
    v47.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) < 0 )
    {
LABEL_91:
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCount");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevels");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevels");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        0,
        0,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v52,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCountTrim");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevelsTrim");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsTrim");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        0,
        1,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v52,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCountFlush");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsFlush");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        0,
        2,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        0LL,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCountDax");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevelsDax");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsDax");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        1,
        0,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v52,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCountTrimDax");
      RtlInitUnicodeString(&v52, L"NtfsTelemetryIoSizeLevelsTrimDax");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsTrimDax");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        1,
        1,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v52,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCountFlushDax");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsFlushDax");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        1,
        2,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        0LL,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      goto LABEL_92;
    }
    v40 = *((_DWORD *)P + 3);
    if ( v40 == 4 )
    {
      v41 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    }
    else
    {
      if ( v40 != 8 )
        goto LABEL_91;
      v41 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v55[2] = v41;
    goto LABEL_91;
  }
LABEL_92:
  NtfsInitializeTelemetry((__int64)v55);
LABEL_93:
  FsLibCleanupIoPerfTelemetrySettings(v55);
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  NtfsSetupWatchForRegistryChanges(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
    (__int64)NtfsUpdateDynamicRegistrySettings,
    0);
  NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDynamicRegistrySettings, 1);
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1C008EC08 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v26 = 8LL * (unsigned int)dword_1C008F0DC;
  NtfsMcbHighWaterMark = 16000 * v15;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbLowWaterMark = 8000 * v15;
  if ( v26 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A0908uLL, 0LL, 0LL, 0LL);
  v27 = ExAllocatePoolWithTag((POOL_TYPE)512, v26, 0x7266744Eu);
  qword_1C008F0E8 = v27;
  if ( !v27 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_176;
    v42 = 1706254LL;
    goto LABEL_169;
  }
  memset(v27, 0, 8LL * (unsigned int)dword_1C008F0DC);
  if ( (dword_1C008F250 & 0x200000) != 0 )
    v28 = 0LL;
  else
    v28 = NtfsFlushDiskCache;
  LfsInitializeLogFileService((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v28);
  stru_1C008F1B0.List.Flink = 0LL;
  stru_1C008F1B0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_1C008F1B0.Parameter = &stru_1C008F1B0;
  KeInitializeTimer(&Timer);
  dword_1C008F190 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_1C008F1D0 = 1;
  stru_1C008F218.List.Flink = 0LL;
  stru_1C008F218.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
  stru_1C008F218.Parameter = &stru_1C008F218;
  qword_1C008F1F8 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( qword_1C008F1F8 )
  {
    *(_DWORD *)&v47.Length = 2621478;
    v47.Buffer = (PWCH)L"NtfsGlobalPostLimit";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) < 0
      || (v29 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v29 < 4) )
    {
      v29 = 4;
    }
    else if ( v29 > 200 )
    {
      v29 = 200;
    }
    KeInitializeSemaphore(&NtfsGlobalPostThrottle, v29, v29);
    Source1 = 0LL;
    dword_1C008F254 = 0;
    KeInitializeGuardedMutex(&NtfsScavengerLock);
    NtfsScavengerRunning = 0;
    qword_1C008ECE8 = (__int64)&NtfsScavengerWorkList;
    NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
    NtfsRepairInitialize();
    TxfGlobalInitialize();
    IoRegisterFileSystem(DeviceObject);
    if ( (dword_1C008F250 & 0x80u) != 0 )
      IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
    qword_1C008F628 = 196608LL;
    dword_1C008F630 = 4;
    NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
    LOBYTE(v30) = 1;
    PoRegisterCoalescingCallback(NtfsCoalescingCallback, v30, &unk_1C008F1D8, 0LL);
    return 0;
  }
  CalloutStack = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v42 = 1706363LL;
LABEL_169:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v42);
  }
LABEL_176:
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  NtfsDeleteReservedHeader((char *)&dword_1C008F448);
  NtfsDeleteReservedHeader((char *)dword_1C008F568);
  if ( NtfsFlushReserveStacks )
  {
    ExFreePoolWithTag(NtfsFlushReserveStacks, 0);
    NtfsFlushReserveStacks = 0LL;
  }
  if ( ::P )
  {
    ExFreePoolWithTag(::P, 0);
    ::P = 0LL;
  }
  NtfsDeleteReservedBuffer((__int64)&qword_1C008F508);
  NtfsDeleteReservedBuffer((__int64)&qword_1C008F520);
  NtfsDeleteReservedBuffer((__int64)&qword_1C008F538);
  NtfsDeleteReservedBuffer((__int64)&qword_1C008F550);
  NtfsDeleteReservedBuffer((__int64)&unk_1C008F5E8);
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
  v43 = 8LL;
  do
  {
    if ( *v6 )
    {
      KeFreeCalloutStack(*v6);
      *v6 = 0LL;
    }
    ++v6;
    --v43;
  }
  while ( v43 );
  if ( NtfsRegistryPath.Buffer )
  {
    ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
    NtfsRegistryPath.Buffer = 0LL;
  }
  if ( qword_1C008F0E8 )
  {
    ExFreePoolWithTag(qword_1C008F0E8, 0);
    qword_1C008F0E8 = 0LL;
  }
  if ( v44[0] )
    ExFreePoolWithTag(P, 0);
  UninitializeTelemetryAssertsKM();
  return CalloutStack;
}
