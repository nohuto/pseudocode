/*
 * XREFs of DriverEntry @ 0x1C0232BAC
 * Callers:
 *     GsDriverEntry @ 0x1C0232010 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister @ 0x1C002B854 (McGenEventRegister.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002B890 (NtfsInitializeReservedBuffer.c)
 *     NtfsRepairInitialize @ 0x1C002B908 (NtfsRepairInitialize.c)
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C002B970 (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C002BA38 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_ @ 0x1C003D0A0 (WPP_SF_.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004B6CC (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004B718 (NtfsDeleteReservedHeader.c)
 *     WppLoadTracingSupport @ 0x1C015D1C4 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C015D2C4 (WppInitKm.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C015D514 (NtfsTelemetryReadIoPerfRegistry.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C015D640 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x1C015E734 (NtfsQueryValueKey.c)
 *     NtfsWatchForRegistryChanges @ 0x1C015E820 (NtfsWatchForRegistryChanges.c)
 *     TxfGlobalInitialize @ 0x1C015EA40 (TxfGlobalInitialize.c)
 *     LfsInitializeLogFileService @ 0x1C015F918 (LfsInitializeLogFileService.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C015FB24 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSetupDeveloperModeDetection @ 0x1C015FC3C (NtfsSetupDeveloperModeDetection.c)
 *     NtfsInitializeNtfsData @ 0x1C0232078 (NtfsInitializeNtfsData.c)
 *     FsLibInitializeDAS @ 0x1C02341F4 (FsLibInitializeDAS.c)
 *     FsLibInitializeRangeLocks @ 0x1C0234294 (FsLibInitializeRangeLocks.c)
 *     NtfsInitializeTelemetry @ 0x1C0234318 (NtfsInitializeTelemetry.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v3; // r12d
  int v4; // r15d
  int v6; // ebx
  PVOID PoolWithTag; // rax
  NTSTATUS CalloutStack; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  unsigned int v13; // edx
  int v14; // r14d
  int v15; // ebx
  ETWENABLECALLBACK *v16; // rdx
  const GUID *v17; // rcx
  void *v18; // r8
  ULONGLONG *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // cl
  _WORD *v24; // rax
  __int64 v25; // rdx
  _WORD *v26; // rax
  __int64 v27; // rdx
  SIZE_T v28; // rdx
  PVOID v29; // rax
  __int64 (__fastcall *v30)(__int64); // rcx
  LONG v31; // edx
  __int64 v32; // rdx
  __int64 v34; // r8
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  unsigned int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  __int64 v43; // rcx
  _BYTE v44[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v45; // [rsp+54h] [rbp-ACh] BYREF
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v47; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v48; // [rsp+70h] [rbp-90h] BYREF
  _UNICODE_STRING v49; // [rsp+80h] [rbp-80h] BYREF
  _UNICODE_STRING v50; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING v51; // [rsp+A0h] [rbp-60h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B0h] [rbp-50h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v54; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55[3]; // [rsp+D0h] [rbp-30h] BYREF
  char v56; // [rsp+E8h] [rbp-18h]
  char v57; // [rsp+E9h] [rbp-17h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v59; // [rsp+F8h] [rbp-8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+100h] [rbp+0h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+110h] [rbp+10h] BYREF
  _FS_FILTER_CALLBACKS Callbacks; // [rsp+120h] [rbp+20h] BYREF
  char v63; // [rsp+1A0h] [rbp+A0h] BYREF

  OSVersionInfo.dwOSVersionInfoSize = 284;
  P = 0LL;
  v44[0] = 0;
  v3 = 0;
  v4 = 0;
  RtlGetVersion(&OSVersionInfo);
  NtfsNumberProcessors = KeQueryActiveProcessorCountEx(0xFFFFu);
  NtfsLastAccess = 36000000000LL;
  RtlGetCompressionWorkSpaceSize(2u, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  memset(NtfsData, 0, 0x7A8uLL);
  NtfsMaxNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
  NtfsFlushReserveStacks = ExAllocatePoolWithTag(
                             (POOL_TYPE)512,
                             8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                             0x4A66744Eu);
  if ( NtfsFlushReserveStacks )
  {
    memset(NtfsFlushReserveStacks, 0, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1));
    NtfsReserveStackStorage = 0LL;
    NtfsReserveStackCleanup = 0LL;
    NtfsReserveStackLogFileFull = 0LL;
    NtfsReserveStackTxfFlush = 0LL;
    KeInitializeGuardedMutex(&Mutex);
    memset(&dword_1C0087408, 0, 0x80uLL);
    dword_1C0087408 = 18876228;
    ExInitializeResourceLite(&stru_1C0087418);
    memset(dword_1C0087528, 0, 0x80uLL);
    dword_1C0087528[0] = 9963332;
    ExInitializeResourceLite(&stru_1C0087538);
    v59 = 0LL;
    v6 = 0;
    if ( (unsigned int)TmCurrentTransaction(&v59) == -1073741637 )
      v6 = 0x1000000;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4A66744Eu);
    ::P = PoolWithTag;
    if ( !PoolWithTag )
    {
      CalloutStack = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_108;
      v34 = 1704908LL;
      goto LABEL_107;
    }
    memset(PoolWithTag, 0, 0x1000uLL);
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&unk_1C00875A8, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00874C8, 0x10000u);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00874E0, 0x11000u);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C00874F8, CompressFragmentWorkSpaceSize);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    CalloutStack = NtfsInitializeReservedBuffer((__int64)&qword_1C0087510, 0x2000u);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    LOBYTE(v9) = 3;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v9, 0LL, &NtfsReserveStackStorage);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    LOBYTE(v10) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v10, 0LL, &NtfsReserveStackCleanup);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    LOBYTE(v11) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v11, 0LL, &NtfsReserveStackLogFileFull);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    LOBYTE(v12) = 1;
    CalloutStack = KeAllocateCalloutStackEx(0LL, v12, 0LL, &NtfsReserveStackTxfFlush);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    RtlInitUnicodeString(&DestinationString, L"\\Ntfs");
    CalloutStack = IoCreateDevice(DriverObject, 0, &DestinationString, 8u, 0, 0, &DeviceObject);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\Ntfs");
    CalloutStack = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    *((_DWORD *)DeviceObject + 12) |= 0x8000000u;
    NtfsRegistryPath.MaximumLength = RegistryPath->Length + 2;
    NtfsRegistryPath.Length = RegistryPath->Length;
    NtfsRegistryPath.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, NtfsRegistryPath.MaximumLength, 0x4A66744Eu);
    if ( !NtfsRegistryPath.Buffer )
    {
      CalloutStack = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_108;
      v34 = 1705065LL;
      goto LABEL_107;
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
    qword_1C0086A88 = (__int64)NtfsFastIoCheckIfPossible;
    qword_1C0086A90 = (__int64)NtfsCopyReadA;
    qword_1C0086A98 = (__int64)NtfsCopyWriteA;
    qword_1C0086AA0 = (__int64)NtfsFastQueryBasicInfo;
    qword_1C0086AA8 = (__int64)NtfsFastQueryStdInfo;
    qword_1C0086AB0 = (__int64)NtfsFastLock;
    qword_1C0086AB8 = (__int64)NtfsFastUnlockSingle;
    qword_1C0086AC0 = (__int64)NtfsFastUnlockAll;
    qword_1C0086AC8 = (__int64)NtfsFastUnlockAllByKey;
    qword_1C0086AF0 = (__int64)NtfsFastQueryNetworkOpenInfo;
    qword_1C0086AE0 = (__int64)NtfsReleaseForCreateSection;
    qword_1C0086AF8 = (__int64)NtfsAcquireFileForModWrite;
    qword_1C0086B48 = (__int64)NtfsReleaseFileForModWrite;
    qword_1C0086B00 = (__int64)NtfsMdlReadA;
    qword_1C0086B08 = (__int64)FsRtlMdlReadCompleteDev;
    qword_1C0086B10 = (__int64)NtfsPrepareMdlWriteA;
    qword_1C0086B18 = (__int64)FsRtlMdlWriteCompleteDev;
    NtfsFastIoDispatch = 224;
    qword_1C0086AD0 = 0LL;
    qword_1C0086AE8 = 0LL;
    qword_1C0086AD8 = 0LL;
    qword_1C0086B40 = (__int64)NtfsNetworkOpenCreate;
    WPP_MAIN_CB = 0LL;
    qword_1C0086B50 = (__int64)NtfsAcquireFileForCcFlush;
    qword_1C0086B58 = (__int64)NtfsReleaseFileForCcFlush;
    qword_1C0086888 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog;
    qword_1C0086890 = (__int64)&qword_1C00868C0;
    qword_1C00868C8 = (__int64)&WPP_ThisDir_CTLGUID_NtfsLog2;
    qword_1C00868A0 = 0LL;
    qword_1C00868A8 = 1LL;
    qword_1C00868C0 = 0LL;
    qword_1C00868D0 = 0LL;
    qword_1C00868E0 = 0LL;
    qword_1C00868E8 = 1LL;
    WppLoadTracingSupport();
    qword_1C00868A0 = 0LL;
    WppInitKm();
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ba7c0b58eaf73b6b1ed7e70ab71777ed_Traceguids);
    }
    *(_DWORD *)&v48.Length = 7602290;
    v48.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT";
    if ( NtfsQueryValueKey(&v48, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v6 |= 0x4000u;
    *(_DWORD *)&v48.Length = 7864438;
    v48.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\UpdateOS";
    if ( NtfsQueryValueKey(&v48, 0LL, 0LL, 0LL, 0LL) >= 0 )
      v6 |= 0x8000000u;
    v45 = 156;
    P = &v63;
    *(_DWORD *)&v48.Length = 8126586;
    v48.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
    *(_DWORD *)&v47.Length = 4980810;
    v47.Buffer = (PWCH)L"NtfsAllowExtendedCharacterIn8dot3Name";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x20u;
    *(_DWORD *)&v47.Length = 4980810;
    v47.Buffer = (PWCH)L"NtfsAllowExtendedCharacter8dot3Rename";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x800u;
    *(_DWORD *)&v47.Length = 3145774;
    v47.Buffer = (PWCH)L"NtfsDisableVolsnapHints";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x8000u;
    NtfsMftZoneMultiplier = 1;
    v47.Buffer = (PWCH)L"NtfsMftZoneReservation";
    *(_DWORD *)&v47.Length = 3014700;
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
    {
      v13 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
      if ( v13 )
      {
        v35 = 100;
        if ( v13 < 0x64 )
          v35 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        NtfsMftZoneMultiplier = v35;
      }
    }
    *(_DWORD *)&v47.Length = 2097182;
    v47.Buffer = (PWCH)L"NtfsMemoryUsage";
    v14 = 1;
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0
      && (unsigned int)(*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) - 1) <= 1 )
    {
      v14 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    *(_DWORD *)&v47.Length = 2621478;
    v47.Buffer = (PWCH)L"NtfsQuotaNotifyRate";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
      NtfsMaxQuotaNotifyRate = 10000000LL * *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v51.Length = 6815846;
    v51.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
    *(_DWORD *)&v47.Length = 3014700;
    v47.Buffer = (PWCH)L"NtfsDisableCompression";
    if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 )
    {
      v36 = v6 | 0x400;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v36 = v6;
      v6 = v36;
    }
    else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v6 |= 0x400u;
    }
    *(_DWORD *)&v47.Length = 4849736;
    v47.Buffer = (PWCH)L"NtfsEncryptPagingFileForGuardedHosts";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x2080u;
    if ( (v6 & 0x80u) == 0 )
    {
      *(_DWORD *)&v47.Length = 2883626;
      v47.Buffer = (PWCH)L"NtfsDisableEncryption";
      if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 )
      {
        v37 = v6 | 0x80;
        if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
          v37 = v6;
        v6 = v37;
      }
      else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) < 0 || !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      {
        v6 |= 0x80u;
      }
      if ( (v6 & 0x80u) != 0 )
      {
        *(_DWORD *)&v47.Length = 2883626;
        v47.Buffer = (PWCH)L"NtfsEncryptPagingFile";
        if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 )
        {
          v38 = v6 | 0x2000;
          if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
            v38 = v6;
          v6 = v38;
        }
        else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0
               && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        {
          v6 |= 0x2000u;
        }
      }
    }
    *(_DWORD *)&v47.Length = 2883626;
    v47.Buffer = (PWCH)L"NtfsBugcheckOnCorrupt";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 0x10000u;
    *(_DWORD *)&v47.Length = 3407922;
    v47.Buffer = (PWCH)L"NtfsDisableDebugCodeFlags";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v3 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v47.Length = 3276848;
    v47.Buffer = (PWCH)L"NtfsEnableDebugCodeFlags";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
      v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    *(_DWORD *)&v47.Length = 2883626;
    v47.Buffer = (PWCH)L"NtfsDisableLfsUpgrade";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 1u;
    *(_DWORD *)&v47.Length = 3145774;
    v47.Buffer = (PWCH)L"NtfsDisableLfsDowngrade";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v6 |= 2u;
    *(_DWORD *)&v47.Length = 4194366;
    v47.Buffer = (PWCH)L"AllowOverAllocateOnVirtualMount";
    v15 = v6 | 0x40000;
    if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 )
    {
      v39 = v15 & 0xFFFBFFFF;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
        v39 = v15;
      v15 = v39;
    }
    else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && !*(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
    {
      v15 &= ~0x40000u;
    }
    if ( NtfsEnforceWalThroughFua )
      v15 |= 0x200000u;
    *(_DWORD *)&v47.Length = 3932218;
    v47.Buffer = (PWCH)L"NtfsEnableCorruptLogPutRecord";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v15 |= 0x400000u;
    *(_DWORD *)&v47.Length = 4849736;
    v47.Buffer = (PWCH)L"NtfsEnableTxfDeprecatedFunctionality";
    if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 )
    {
      v40 = v15 | 0x800000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v40 = v15;
      v15 = v40;
    }
    else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v15 |= 0x800000u;
    }
    dword_1C00875FC = 5;
    v47.Buffer = (PWCH)L"NtfsUsnMinuteTimer";
    *(_DWORD *)&v47.Length = 2490404;
    if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 || NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
      dword_1C00875FC = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( (unsigned int)(dword_1C00875FC - 1) > 4 )
      dword_1C00875FC = 5;
    dword_1C00875F8 = 3;
    v47.Buffer = (PWCH)L"NtfsUsnTimeOutCount";
    *(_DWORD *)&v47.Length = 2621478;
    if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 || NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 )
      dword_1C00875F8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    if ( (unsigned int)(dword_1C00875F8 - 1) > 2 )
      dword_1C00875F8 = 3;
    *(_DWORD *)&v47.Length = 3014700;
    v47.Buffer = (PWCH)L"NtfsAllowUsnMinSize1Mb";
    if ( NtfsQueryValueKey(&v51, &v47, &v45, &P, v44) >= 0 )
    {
      v41 = v15 | 0x2000000;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 1 )
        v41 = v15;
      v15 = v41;
    }
    else if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0
           && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
    {
      v15 |= 0x2000000u;
    }
    *(_DWORD *)&v47.Length = 3932218;
    v47.Buffer = (PWCH)L"NtfsAllowTpOnNonSpacesVolumes";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
      v15 |= 0x40000000u;
    KeQueryPerformanceCounter(&NtfsPerformanceFrequency);
    NtfsInitializeNtfsData(DriverObject, (__int64)DeviceObject, v14);
    FsLibInitializeRangeLocks();
    FsLibInitializeDAS();
    memset(&Callbacks, 0, sizeof(Callbacks));
    Callbacks.SizeOfFsFilterCallbacks = 120;
    Callbacks.PreAcquireForSectionSynchronization = (PFS_FILTER_CALLBACK)NtfsFilterCallbackAcquireForCreateSection;
    Callbacks.PreQueryOpen = (PFS_FILTER_CALLBACK)NtfsFilterCallbackQueryOpen;
    CalloutStack = FsRtlRegisterFileSystemFilterCallbacks(DriverObject, &Callbacks);
    if ( CalloutStack < 0 )
      goto LABEL_108;
    dword_1C0087210 |= v15;
    dword_1C0087400 |= v3;
    dword_1C0087404 |= v4;
    if ( EtwRegister(&NtfsSystemEventProvider, 0LL, 0LL, &qword_1C0087338) < 0 )
      qword_1C0087338 = 0LL;
    McGenEventRegister(v17, v16, v18, v19);
    if ( EtwRegister(&NtfsUbpmEventProvider, 0LL, 0LL, &qword_1C0087340) < 0 )
      qword_1C0087340 = 0LL;
    if ( !FsLibInitializeIoPerfTelemetrySettings(v21, v20, v22, v55) )
    {
LABEL_91:
      FsLibCleanupIoPerfTelemetrySettings(v55);
      ExInitializeResourceLite(&NtfsDynamicRegistrySettingsResource);
      v24 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
      if ( v24 )
      {
        v24[16] = 256;
        *((_QWORD *)v24 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem";
        *((_BYTE *)v24 + 34) = 0;
        *((_DWORD *)v24 + 10) = 8126586;
        *((_QWORD *)v24 + 7) = 0LL;
        *((_QWORD *)v24 + 8) = NtfsUpdateDynamicRegistrySettings;
        *((_BYTE *)v24 + 72) = 0;
        NtfsWatchForRegistryChanges((char *)v24, v25);
      }
      v26 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
      if ( v26 )
      {
        v26[16] = 256;
        *((_QWORD *)v26 + 6) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies";
        *((_BYTE *)v26 + 34) = 0;
        *((_DWORD *)v26 + 10) = 6815846;
        *((_QWORD *)v26 + 7) = 0LL;
        *((_QWORD *)v26 + 8) = NtfsUpdateDynamicRegistrySettings;
        *((_BYTE *)v26 + 72) = 1;
        NtfsWatchForRegistryChanges((char *)v26, v27);
      }
      NtfsSetupDeveloperModeDetection();
      NtfsUpdateDynamicRegistrySettings(0LL);
      NtfsSendGlobalCorruptionActionEvent();
      KeInitializeEvent(&NtfsEncryptionPendingEvent, NotificationEvent, 1u);
      KeInitializeGuardedMutex(&NtfsMcbMutex);
      NtfsMcbCleanupInProgress = 0;
      qword_1C0086BC8 = (__int64)&NtfsMcbLruQueue;
      NtfsMcbLruQueue = &NtfsMcbLruQueue;
      InitializeSListHead(&NtfsUnchainedMcbQueue);
      v28 = 8LL * (unsigned int)dword_1C008709C;
      NtfsMcbCurrentLevel = 0;
      NtfsMcbHighWaterMark = 16000 * v14;
      NtfsMcbLowWaterMark = 8000 * v14;
      if ( v28 > 0xFFFFFFFF )
        KeBugCheckEx(0x24u, 0xB8001A08CBuLL, 0LL, 0LL, 0LL);
      v29 = ExAllocatePoolWithTag((POOL_TYPE)512, v28, 0x7266744Eu);
      qword_1C00870A8 = v29;
      if ( !v29 )
      {
        CalloutStack = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_108;
        v34 = 1706193LL;
        goto LABEL_107;
      }
      memset(v29, 0, 8LL * (unsigned int)dword_1C008709C);
      if ( (dword_1C0087210 & 0x200000) != 0 )
        v30 = 0LL;
      else
        v30 = NtfsFlushDiskCache;
      LfsInitializeLogFileService(v30);
      stru_1C0087170.List.Flink = 0LL;
      stru_1C0087170.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckpointAllVolumes;
      stru_1C0087170.Parameter = &stru_1C0087170;
      KeInitializeTimer(&Timer);
      dword_1C0087150 = 0;
      KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)NtfsVolumeCheckpointDpc, 0LL);
      dword_1C0087190 = 1;
      stru_1C00871D8.List.Flink = 0LL;
      stru_1C00871D8.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsCheckUsnTimeOut;
      stru_1C00871D8.Parameter = &stru_1C00871D8;
      qword_1C00871B8 = ExAllocateTimer(NtfsUsnTimeOutDpc, 0LL, 8LL);
      if ( qword_1C00871B8 )
      {
        *(_DWORD *)&v47.Length = 2621478;
        v47.Buffer = (PWCH)L"NtfsGlobalPostLimit";
        if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) < 0
          || (v31 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)), v31 < 4) )
        {
          v31 = 4;
        }
        else if ( v31 > 200 )
        {
          v31 = 200;
        }
        KeInitializeSemaphore(&NtfsGlobalPostThrottle, v31, v31);
        Source1 = 0LL;
        dword_1C0087214 = 0;
        KeInitializeGuardedMutex(&NtfsScavengerLock);
        NtfsScavengerRunning = 0;
        qword_1C0086CA8 = (__int64)&NtfsScavengerWorkList;
        NtfsScavengerWorkList = (__int64)&NtfsScavengerWorkList;
        NtfsRepairInitialize();
        TxfGlobalInitialize();
        IoRegisterFileSystem(DeviceObject);
        if ( (dword_1C0087210 & 0x80u) != 0 )
          IoRegisterDriverReinitialization(DriverObject, (PDRIVER_REINITIALIZE)NtfsLoadAddOns, 0LL);
        qword_1C00875E8 = 196608LL;
        dword_1C00875F0 = 4;
        NtfsDiskAccountingEnabled = PsIsDiskCountersEnabled();
        LOBYTE(v32) = 1;
        PoRegisterCoalescingCallback(NtfsCoalescingCallback, v32, &unk_1C0087198, 0LL);
        return 0;
      }
      CalloutStack = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v34 = 1706302LL;
        goto LABEL_107;
      }
      goto LABEL_108;
    }
    v57 = 1;
    v47.Buffer = (PWCH)L"NtfsDisableIoPerfTelemetry";
    *(_DWORD *)&v47.Length = 3538996;
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) >= 0 && *((_DWORD *)P + 3) == 4 )
    {
      v23 = v56;
      if ( *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1 )
        v23 = 1;
      v56 = v23;
    }
    else
    {
      v23 = v56;
    }
    if ( v23 )
    {
LABEL_90:
      NtfsInitializeTelemetry(v55);
      goto LABEL_91;
    }
    *(_DWORD *)&v47.Length = 4718662;
    v47.Buffer = (PWCH)L"NtfsTelemetryPerfCollectionInterval";
    if ( NtfsQueryValueKey(&v48, &v47, &v45, &P, v44) < 0 )
    {
LABEL_89:
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCount");
      RtlInitUnicodeString(&v54, L"NtfsTelemetryIoSizeLevels");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevels");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        0,
        0,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v54,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCountTrim");
      RtlInitUnicodeString(&v54, L"NtfsTelemetryIoSizeLevelsTrim");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsTrim");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        0,
        1,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v54,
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
      RtlInitUnicodeString(&v54, L"NtfsTelemetryIoSizeLevelsDax");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsDax");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        1,
        0,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v54,
        (__int64)&v49,
        (__int64)&P,
        (__int64)v44);
      RtlInitUnicodeString(&v50, L"NtfsTelemetryPerfMinimumIoCountTrimDax");
      RtlInitUnicodeString(&v54, L"NtfsTelemetryIoSizeLevelsTrimDax");
      RtlInitUnicodeString(&v49, L"NtfsTelemetryLatencyLevelsTrimDax");
      NtfsTelemetryReadIoPerfRegistry(
        v55,
        1,
        1,
        (__int64)&v48,
        (__int64)&v45,
        (__int64)&v50,
        (__int64)&v54,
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
      goto LABEL_90;
    }
    v42 = *((_DWORD *)P + 3);
    if ( v42 == 4 )
    {
      v43 = *(unsigned int *)((char *)P + *((unsigned int *)P + 2));
    }
    else
    {
      if ( v42 != 8 )
        goto LABEL_89;
      v43 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    v55[2] = v43;
    goto LABEL_89;
  }
  CalloutStack = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    v34 = 1704851LL;
LABEL_107:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v34);
  }
LABEL_108:
  if ( SecurityDescriptor )
    SeDeassignSecurity(&SecurityDescriptor);
  NtfsDeleteReservedHeader((char *)&dword_1C0087408);
  NtfsDeleteReservedHeader((char *)dword_1C0087528);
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
  NtfsDeleteReservedBuffer((__int64)&qword_1C00874C8);
  NtfsDeleteReservedBuffer((__int64)&qword_1C00874E0);
  NtfsDeleteReservedBuffer((__int64)&qword_1C00874F8);
  NtfsDeleteReservedBuffer((__int64)&qword_1C0087510);
  NtfsDeleteReservedBuffer((__int64)&unk_1C00875A8);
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
  if ( NtfsRegistryPath.Buffer )
  {
    ExFreePoolWithTag(NtfsRegistryPath.Buffer, 0);
    NtfsRegistryPath.Buffer = 0LL;
  }
  if ( qword_1C00870A8 )
  {
    ExFreePoolWithTag(qword_1C00870A8, 0);
    qword_1C00870A8 = 0LL;
  }
  if ( v44[0] )
    ExFreePoolWithTag(P, 0);
  return CalloutStack;
}
