/*
 * XREFs of DriverEntry @ 0x1C025DD54
 * Callers:
 *     GsDriverEntry @ 0x1C025D010 (GsDriverEntry.c)
 * Callees:
 *     InitializeTelemetryAssertsKM @ 0x1C002F124 (InitializeTelemetryAssertsKM.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002F2B8 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C002F340 (NtfsRepairInitialize.c)
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C002F3AC (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C002F478 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     McGenEventRegister @ 0x1C002F4E8 (McGenEventRegister.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     rbc_InitializeFeatureStaging @ 0x1C0031594 (rbc_InitializeFeatureStaging.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_ @ 0x1C0040F3C (WPP_SF_.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004F6BC (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004F714 (NtfsDeleteReservedHeader.c)
 *     UninitializeTelemetryAssertsKM @ 0x1C0061F54 (UninitializeTelemetryAssertsKM.c)
 *     WppLoadTracingSupport @ 0x1C017A190 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C017A2CC (WppInitKm.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C017A54C (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C017A680 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C017B900 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C017BA10 (NtfsWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C017BC4C (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C017CBA4 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C017CDD0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C017CF00 (NtfsSetupDeveloperModeDetection.c)
 *     NtfsInitializeNtfsData @ 0x1C025D078 (NtfsInitializeNtfsData.c)
 *     FsLibInitializeDAS @ 0x1C025F9E4 (FsLibInitializeDAS.c)
 *     FsLibInitializeRangeLocks @ 0x1C025FA94 (FsLibInitializeRangeLocks.c)
 *     NtfsInitializeTelemetry @ 0x1C025FB28 (NtfsInitializeTelemetry.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v2; // r14d
  int v4; // r13d
  _QWORD *v6; // r12
  __int64 v7; // rbx
  NTSTATUS CalloutStack; // edi
  int v9; // ebx
  PVOID PoolWithTag; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // edx
  int v17; // eax
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // r15d
  int v23; // ebx
  unsigned int v24; // eax
  int v25; // eax
  int v26; // eax
  ETWENABLECALLBACK *v27; // rdx
  const GUID *v28; // rcx
  void *v29; // r8
  ULONGLONG *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  char v34; // cl
  int v35; // eax
  __int64 v36; // rcx
  _WORD *v37; // rax
  __int64 v38; // rdx
  _WORD *v39; // rax
  __int64 v40; // rdx
  SIZE_T v41; // rdx
  PVOID v42; // rax
  __int64 v43; // r8
  __int64 (__fastcall *v44)(__int64); // rcx
  LONG v45; // edx
  __int64 v46; // rdx
  _BYTE v48[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v49; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v51; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v52; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v53; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v54; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v55; // [rsp+A8h] [rbp-58h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B8h] [rbp-48h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v58; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v59[3]; // [rsp+D8h] [rbp-28h] BYREF
  char v60; // [rsp+F0h] [rbp-10h]
  char v61; // [rsp+F1h] [rbp-Fh]
  ULONG CompressBufferWorkSpaceSize; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v63; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+108h] [rbp+8h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+118h] [rbp+18h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+130h] [rbp+30h] BYREF
  char v67; // [rsp+1B0h] [rbp+B0h] BYREF

  v2 = 0;
  OSVersionInfo.dwOSVersionInfoSize = 284;
  P = 0LL;
  v48[0] = 0;
  v4 = 0;
  RtlGetVersion(&OSVersionInfo);
  InitializeTelemetryAssertsKM((const void **)RegistryPath);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x7B8uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  v6 = NtfsReserveStackRead;
  v7 = 6LL;
  if ( !NtfsFlushReserveStacks )
  {
    CalloutStack = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1704879LL);
    goto LABEL_183;
  }
  memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
  NtfsReserveStackStorage = 0LL;
  NtfsReserveStackCleanup = 0LL;
  NtfsReserveStackLogFileFull = 0LL;
  NtfsReserveStackTxfFlush = 0LL;
  memset(NtfsReserveStackRead, 0, sizeof(NtfsReserveStackRead));
  KeInitializeGuardedMutex(&Mutex);
  memset(&dword_1C0090550, 0, 0x80uLL);
  dword_1C0090550 = 18876228;
  ExInitializeResourceLite(&stru_1C0090560);
  memset(&dword_1C0090670, 0, 0x80uLL);
  dword_1C0090670 = 9963332;
  ExInitializeResourceLite(&stru_1C0090680);
  v63 = 0LL;
  v9 = 0;
  if ( (unsigned int)TmCurrentTransaction(&v63) == -1073741637 )
    v9 = 0x1000000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
  ::P = PoolWithTag;
  if ( !PoolWithTag )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_182:
      v7 = 6LL;
LABEL_183:
      if ( SecurityDescriptor )
        SeDeassignSecurity(&SecurityDescriptor);
      NtfsDeleteReservedHeader((char *)&dword_1C0090550);
      NtfsDeleteReservedHeader((char *)&dword_1C0090670);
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
      NtfsDeleteReservedBuffer((__int64)&qword_1C0090610);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0090628);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0090640);
      NtfsDeleteReservedBuffer((__int64)&qword_1C0090658);
      NtfsDeleteReservedBuffer((__int64)&unk_1C00906F0);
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
      do
      {
        if ( *v6 )
        {
          KeFreeCalloutStack(*v6);
          *v6 = 0LL;
        }
        ++v6;
        --v7;
      }
      while ( v7 );
      if ( NtfsRegistryPath.Buffer )
      {
        ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
        NtfsRegistryPath.Buffer = 0LL;
      }
      if ( qword_1C00901E8 )
      {
        ExFreePoolWithTag(qword_1C00901E8, 0);
        qword_1C00901E8 = 0LL;
      }
      if ( v48[0] )
        ExFreePoolWithTag(P, 0);
      UninitializeTelemetryAssertsKM();
      return CalloutStack;
    }
    v11 = 1704938LL;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v11);
    goto LABEL_182;
  }
  memset(PoolWithTag, 0, 0x1000uLL);
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00906F0, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0090610, 0x10000u);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0090628, 0x11000u);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0090640, CompressFragmentWorkSpaceSize);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0090658, 0x2000u);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  LOBYTE(v12) = 3;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackStorage);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  LOBYTE(v13) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v13, 0LL, &NtfsReserveStackCleanup);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  LOBYTE(v14) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v14, 0LL, &NtfsReserveStackLogFileFull);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  LOBYTE(v15) = 1;
  CalloutStack = KeAllocateCalloutStackEx(0LL, v15, 0LL, &NtfsReserveStackTxfFlush);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  do
  {
    CalloutStack = KeAllocateCalloutStackEx(0LL, 2LL, 0LL, &NtfsReserveStackRead[v2]);
    if ( CalloutStack < 0 )
      goto LABEL_182;
    ++v2;
  }
  while ( v2 < 6 );
  RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
  CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
  CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
  NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
  NtfsRegistryPath.Length = RegistryPath->Length;
  NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
  if ( !NtfsRegistryPath.Buffer )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_182;
    v11 = 1705121LL;
    goto LABEL_9;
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
  qword_1C008FB88 = (__int64)NtfsFastIoCheckIfPossible;
  qword_1C008FB90 = (__int64)NtfsCopyReadA;
  qword_1C008FB98 = (__int64)NtfsCopyWriteA;
  qword_1C008FBA0 = (__int64)NtfsFastQueryBasicInfo;
  qword_1C008FBA8 = (__int64)NtfsFastQueryStdInfo;
  qword_1C008FBB0 = (__int64)NtfsFastLock;
  qword_1C008FBB8 = (__int64)NtfsFastUnlockSingle;
  qword_1C008FBC0 = (__int64)NtfsFastUnlockAll;
  qword_1C008FBC8 = (__int64)NtfsFastUnlockAllByKey;
  qword_1C008FBF0 = (__int64)NtfsFastQueryNetworkOpenInfo;
  qword_1C008FBE0 = (__int64)NtfsReleaseForCreateSection;
  qword_1C008FBF8 = (__int64)NtfsAcquireFileForModWrite;
  qword_1C008FC48 = (__int64)NtfsReleaseFileForModWrite;
  qword_1C008FC00 = (__int64)NtfsMdlReadA;
  qword_1C008FC08 = (__int64)FsRtlMdlReadCompleteDev;
  qword_1C008FC10 = (__int64)NtfsPrepareMdlWriteA;
  qword_1C008FC18 = (__int64)FsRtlMdlWriteCompleteDev;
  NtfsFastIoDispatch = 224;
  qword_1C008FBD0 = 0LL;
  qword_1C008FBE8 = 0LL;
  qword_1C008FBD8 = 0LL;
  qword_1C008FC40 = (__int64)NtfsNetworkOpenCreate;
  WPP_MAIN_CB = 0LL;
  qword_1C008FC50 = (__int64)NtfsAcquireFileForCcFlush;
  qword_1C008FC58 = (__int64)NtfsReleaseFileForCcFlush;
  qword_1C008F988 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
  qword_1C008F990 = (__int64)&qword_1C008F9C0;
  qword_1C008F9C8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
  qword_1C008F9A0 = 0LL;
  qword_1C008F9A8 = 1LL;
  qword_1C008F9C0 = 0LL;
  qword_1C008F9D0 = 0LL;
  qword_1C008F9E0 = 0LL;
  qword_1C008F9E8 = 1LL;
  WppLoadTracingSupport();
  qword_1C008F9A0 = 0LL;
  WppInitKm();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_9c10cd41f8c4307c1c966224ebde5062_Traceguids);
  }
  rbc_InitializeFeatureStaging();
  *(_DWORD *)&v52.Length = 7602290;
  v52.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
  if ( NtfsQueryValueKey(&v52, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v9 |= 0x4000u;
  *(_DWORD *)&v52.Length = 7864438;
  v52.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
  if ( NtfsQueryValueKey(&v52, 0LL, 0LL, 0LL, 0LL) >= 0 )
    v9 |= 0x8000000u;
  v49 = 156;
  P = &v67;
  *(_DWORD *)&v52.Length = 8126586;
  v52.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
  *(_DWORD *)&v51.Length = 4980810;
  v51.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v9 |= 0x20u;
  *(_DWORD *)&v51.Length = 4980810;
  v51.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v9 |= 0x800u;
  *(_DWORD *)&v51.Length = 3145774;
  v51.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v9 |= 0x8000u;
  NtfsMftZoneMultiplier = 1;
  v51.Buffer = (PWCH)L"NtfsMftZoneReservation";
  *(_DWORD *)&v51.Length = 3014700;
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 )
  {
    v16 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( v16 )
    {
      v17 = 100;
      if ( v16 < 0x64 )
        v17 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      NtfsMftZoneMultiplier = v17;
    }
  }
  *(_DWORD *)&v51.Length = 2097182;
  v51.Buffer = (PWCH)L"NtfsMemoryUsage";
  v18 = 1;
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0
    && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
  {
    v18 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  *(_DWORD *)&v51.Length = 2621478;
  v51.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 )
    NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v55.Length = 6815846;
  v55.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
  *(_DWORD *)&v51.Length = 3014700;
  v51.Buffer = (PWCH)L"NtfsDisableCompression";
  if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) < 0 )
  {
    if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v9 |= 0x400u;
  }
  else
  {
    v19 = v9 | 0x400;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v19 = v9;
    v9 = v19;
  }
  *(_DWORD *)&v51.Length = 4849736;
  v51.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v9 |= 0x2080u;
  if ( (v9 & 0x80u) == 0 )
  {
    *(_DWORD *)&v51.Length = 2883626;
    v51.Buffer = (PWCH)L"NtfsDisableEncryption";
    if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) < 0 )
    {
      if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) < 0 || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v9 |= 0x80u;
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
      *(_DWORD *)&v51.Length = 2883626;
      v51.Buffer = (PWCH)L"NtfsEncryptPagingFile";
      if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) < 0 )
      {
        if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
          v9 |= 0x2000u;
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
  *(_DWORD *)&v51.Length = 2883626;
  v51.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v9 |= 0x10000u;
  *(_DWORD *)&v51.Length = 3407922;
  v51.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v51.Length = 3276848;
  v51.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
  v22 = 0;
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  *(_DWORD *)&v51.Length = 2883626;
  v51.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v9 |= 1u;
  *(_DWORD *)&v51.Length = 3145774;
  v51.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v9 |= 2u;
  *(_DWORD *)&v51.Length = 4194366;
  v51.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
  v23 = v9 | 0x40000;
  if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) < 0 )
  {
    if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v23 &= ~0x40000u;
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
  *(_DWORD *)&v51.Length = 3932218;
  v51.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v23 |= 0x400000u;
  *(_DWORD *)&v51.Length = 4849736;
  v51.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
  if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) < 0 )
  {
    if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v23 |= 0x800000u;
  }
  else
  {
    v25 = v23 | 0x800000;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v25 = v23;
    v23 = v25;
  }
  dword_1C0090744 = 5;
  v51.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
  *(_DWORD *)&v51.Length = 2490404;
  if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) >= 0 || NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 )
    dword_1C0090744 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  if ( (unsigned int)(dword_1C0090744 - 1) > 4 )
    dword_1C0090744 = 5;
  dword_1C0090740 = 3;
  v51.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
  *(_DWORD *)&v51.Length = 2621478;
  if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) >= 0 || NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 )
    dword_1C0090740 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  if ( (unsigned int)(dword_1C0090740 - 1) > 2 )
    dword_1C0090740 = 3;
  *(_DWORD *)&v51.Length = 3014700;
  v51.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
  if ( NtfsQueryValueKey(&v55, &v51, &v49, &P, v48) < 0 )
  {
    if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v23 |= 0x2000000u;
  }
  else
  {
    v26 = v23 | 0x2000000;
    if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
      v26 = v23;
    v23 = v26;
  }
  *(_DWORD *)&v51.Length = 3932218;
  v51.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    v23 |= 0x40000000u;
  byte_1C0090772 = 0;
  v51.Buffer = (PWCH)L"NtfsDisablePosixDeleteFix";
  *(_DWORD *)&v51.Length = 3407922;
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    byte_1C0090772 = 1;
  KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
  NtfsInitializeNtfsData(DriverObject, (__int64)DeviceObject, v18);
  FsLibInitializeRangeLocks();
  FsLibInitializeDAS();
  memset(&Callbacks, 0, sizeof(Callbacks));
  Callbacks.SizeOfFsFilterCallbacks = 120;
  Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
  Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
  CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
  if ( CalloutStack < 0 )
    goto LABEL_182;
  dword_1C0090350 |= v23;
  dword_1C0090548 |= v4;
  dword_1C009054C |= v22;
  if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C0090480) < 0 )
    qword_1C0090480 = 0LL;
  McGenEventRegister(v28, v27, v29, v30);
  if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0090488) < 0 )
    qword_1C0090488 = 0LL;
  if ( FsLibInitializeIoPerfTelemetrySettings(v32, v31, v33, v59) )
  {
    v61 = 1;
    v51.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
    *(_DWORD *)&v51.Length = 3538996;
    if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 && *((_DWORD *)P + 3) == 4 )
    {
      v34 = v60;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v34 = 1;
      v60 = v34;
    }
    else
    {
      v34 = v60;
    }
    if ( v34 )
      goto LABEL_156;
    *(_DWORD *)&v51.Length = 4718662;
    v51.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) >= 0 )
    {
      v35 = *((_DWORD *)P + 3);
      if ( v35 == 4 )
      {
        v36 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
LABEL_154:
        v59[2] = v36;
        goto LABEL_155;
      }
      if ( v35 == 8 )
      {
        v36 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        goto LABEL_154;
      }
    }
LABEL_155:
    RtlInitUnicodeString(&v54, L"NtfsTelemetryPerfMinimumIoCount");
    RtlInitUnicodeString(&v58, L"NtfsTelemetryIoSizeLevels");
    RtlInitUnicodeString(&v53, L"NtfsTelemetryLatencyLevels");
    NtfsTelemetryReadIoPerfRegistry(
      v59,
      0,
      0,
      (__int64)&v52,
      (__int64)&v49,
      (__int64)&v54,
      (__int64)&v58,
      (__int64)&v53,
      (__int64)&P,
      (__int64)v48);
    RtlInitUnicodeString(&v54, L"NtfsTelemetryPerfMinimumIoCountTrim");
    RtlInitUnicodeString(&v58, L"NtfsTelemetryIoSizeLevelsTrim");
    RtlInitUnicodeString(&v53, L"NtfsTelemetryLatencyLevelsTrim");
    NtfsTelemetryReadIoPerfRegistry(
      v59,
      0,
      1,
      (__int64)&v52,
      (__int64)&v49,
      (__int64)&v54,
      (__int64)&v58,
      (__int64)&v53,
      (__int64)&P,
      (__int64)v48);
    RtlInitUnicodeString(&v54, L"NtfsTelemetryPerfMinimumIoCountFlush");
    RtlInitUnicodeString(&v53, L"NtfsTelemetryLatencyLevelsFlush");
    NtfsTelemetryReadIoPerfRegistry(
      v59,
      0,
      2,
      (__int64)&v52,
      (__int64)&v49,
      (__int64)&v54,
      0LL,
      (__int64)&v53,
      (__int64)&P,
      (__int64)v48);
    RtlInitUnicodeString(&v54, L"NtfsTelemetryPerfMinimumIoCountDax");
    RtlInitUnicodeString(&v58, L"NtfsTelemetryIoSizeLevelsDax");
    RtlInitUnicodeString(&v53, L"NtfsTelemetryLatencyLevelsDax");
    NtfsTelemetryReadIoPerfRegistry(
      v59,
      1,
      0,
      (__int64)&v52,
      (__int64)&v49,
      (__int64)&v54,
      (__int64)&v58,
      (__int64)&v53,
      (__int64)&P,
      (__int64)v48);
    RtlInitUnicodeString(&v54, L"NtfsTelemetryPerfMinimumIoCountTrimDax");
    RtlInitUnicodeString(&v58, L"NtfsTelemetryIoSizeLevelsTrimDax");
    RtlInitUnicodeString(&v53, L"NtfsTelemetryLatencyLevelsTrimDax");
    NtfsTelemetryReadIoPerfRegistry(
      v59,
      1,
      1,
      (__int64)&v52,
      (__int64)&v49,
      (__int64)&v54,
      (__int64)&v58,
      (__int64)&v53,
      (__int64)&P,
      (__int64)v48);
    RtlInitUnicodeString(&v54, L"NtfsTelemetryPerfMinimumIoCountFlushDax");
    RtlInitUnicodeString(&v53, L"NtfsTelemetryLatencyLevelsFlushDax");
    NtfsTelemetryReadIoPerfRegistry(
      v59,
      1,
      2,
      (__int64)&v52,
      (__int64)&v49,
      (__int64)&v54,
      0LL,
      (__int64)&v53,
      (__int64)&P,
      (__int64)v48);
LABEL_156:
    NtfsInitializeTelemetry(v59);
  }
  FsLibCleanupIoPerfTelemetrySettings(v59);
  ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
  v37 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
  if ( v37 )
  {
    v37[16] = 256;
    *((_QWORD *)v37 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
    *((_BYTE *)v37 + 34) = 0;
    *((_DWORD *)v37 + 10) = 8126586;
    *((_QWORD *)v37 + 7) = 0LL;
    *((_QWORD *)v37 + 8) = NtfsUpdateDynamicRegistrySettings;
    *((_BYTE *)v37 + 72) = 0;
    NtfsWatchForRegistryChanges((char *)v37, v38);
  }
  v39 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
  if ( v39 )
  {
    v39[16] = 256;
    *((_QWORD *)v39 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
    *((_BYTE *)v39 + 34) = 0;
    *((_DWORD *)v39 + 10) = 6815846;
    *((_QWORD *)v39 + 7) = 0LL;
    *((_QWORD *)v39 + 8) = NtfsUpdateDynamicRegistrySettings;
    *((_BYTE *)v39 + 72) = 1;
    NtfsWatchForRegistryChanges((char *)v39, v40);
  }
  NtfsSetupDeveloperModeDetection();
  NtfsUpdateDynamicRegistrySettings(0LL);
  NtfsSendGlobalCorruptionActionEvent();
  KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
  KeInitializeGuardedMutex(&NtfsMcbMutex);
  NtfsMcbCleanupInProgress = 0;
  qword_1C008FD08 = (__int64)&NtfsMcbLruQueue;
  NtfsMcbLruQueue = &NtfsMcbLruQueue;
  InitializeSListHead(&NtfsUnchainedMcbQueue);
  v41 = 8LL * (unsigned int)dword_1C00901DC;
  NtfsMcbHighWaterMark = 16000 * v18;
  NtfsMcbCurrentLevel = 0;
  NtfsMcbLowWaterMark = 8000 * v18;
  if ( v41 > 0xFFFFFFFF )
    KeBugCheckEx(0x24u, 0xB8001A0919uLL, 0LL, 0LL, 0LL);
  v42 = ExAllocatePoolWithTag((POOL_TYPE)512, v41, 0x7266744Eu);
  qword_1C00901E8 = v42;
  if ( !v42 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_167:
      v7 = 6LL;
      goto LABEL_183;
    }
    v43 = 1706271LL;
LABEL_166:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v43);
    goto LABEL_167;
  }
  memset(v42, 0, 8LL * (unsigned int)dword_1C00901DC);
  if ( (dword_1C0090350 & 0x200000) != 0 )
    v44 = 0LL;
  else
    v44 = NtfsFlushDiskCache;
  LfsInitializeLogFileService(v44);
  stru_1C00902B0.List.Flink = 0LL;
  stru_1C00902B0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
  stru_1C00902B0.Parameter = &stru_1C00902B0;
  KeInitializeTimer(&Timer);
  dword_1C0090290 = 0;
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
  dword_1C00902D0 = 1;
  stru_1C0090318.List.Flink = 0LL;
  stru_1C0090318.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
  stru_1C0090318.Parameter = &stru_1C0090318;
  qword_1C00902F8 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
  if ( !qword_1C00902F8 )
  {
    CalloutStack = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_167;
    v43 = 1706380LL;
    goto LABEL_166;
  }
  *(_DWORD *)&v51.Length = 2621478;
  v51.Buffer = (PWCH)L"NtfsGlobalPostLimit";
  if ( NtfsQueryValueKey(&v52, &v51, &v49, &P, v48) < 0
    || (v45 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v45 < 4) )
  {
    v45 = 4;
  }
  else if ( v45 > 200 )
  {
    v45 = 200;
  }
  KeInitializeSemaphore(&NtfsGlobalPostThrottle, v45, v45);
  Source1 = 0LL;
  dword_1C0090354 = 0;
  KeInitializeGuardedMutex(&NtfsScavengerLock);
  NtfsScavengerRunning = 0;
  qword_1C008FDE8 = (__int64)&NtfsScavengerWorkList;
  NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
  NtfsRepairInitialize();
  TxfGlobalInitialize();
  IoRegisterFileSystem(DeviceObject);
  if ( (dword_1C0090350 & 0x80u) != 0 )
    IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
  qword_1C0090730 = 196608LL;
  dword_1C0090738 = 4;
  NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
  LOBYTE(v46) = 1;
  PoRegisterCoalescingCallback(NtfsCoalescingCallback, v46, &unk_1C00902D8, 0LL);
  return 0;
}
