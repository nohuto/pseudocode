/*
 * XREFs of EfsInitialization @ 0x1C01659E4
 * Callers:
 *     NtfsLoadAddOns @ 0x1C0165930 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitXtsAes @ 0x1C002BAA0 (EfsInitXtsAes.c)
 *     EfsInitAes @ 0x1C002BB88 (EfsInitAes.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C0165EF8 (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C0165F50 (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C016606C (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C0166140 (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx @ 0x1C01662FC (TraceLoggingRegisterEx.c)
 *     TlgUnregisterAggregateProvider @ 0x1C023143C (TlgUnregisterAggregateProvider.c)
 */

__int64 EfsInitialization()
{
  _DWORD *PoolWithTag; // rbx
  int inited; // ebx
  NTSTATUS v2; // eax
  int v4; // ecx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, 0LL, 0LL);
  FastMutex.Owner = 0LL;
  FastMutex.Count = 1;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0086140, (TLG_PENABLECALLBACK)EEL_EtwEventHandler, 0LL);
  memset(&EfsData, 0, 0x480uLL);
  byte_1C008BB5D = 0;
  Object = 0LL;
  qword_1C008BB88 = 0LL;
  qword_1C008BB80 = 0LL;
  dword_1C008B844 = 50000000;
  stru_1C008BC10.Count = 1;
  stru_1C008BC10.Owner = 0LL;
  stru_1C008BC10.Contention = 0;
  KeInitializeEvent(&stru_1C008BC10.Event, SynchronizationEvent, 0);
  stru_1C008BC68.Count = 1;
  stru_1C008BC68.Owner = 0LL;
  stru_1C008BC68.Contention = 0;
  KeInitializeEvent(&stru_1C008BC68.Event, SynchronizationEvent, 0);
  qword_1C008BC48 = 0LL;
  dword_1C008BC50 = 0;
  qword_1C008BC58 = 0LL;
  dword_1C008BC60 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x400uLL, 0x6D736645u);
    if ( PoolWithTag )
    {
      RtlInitUnicodeString(&DestinationString, L"MaximumBlob");
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             &ResultLength) >= 0
        && PoolWithTag[3] )
      {
        byte_1C008BB5D = 1;
      }
      RtlInitUnicodeString(&DestinationString, L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             &ResultLength) >= 0 )
      {
        v4 = PoolWithTag[3];
        if ( (unsigned int)(v4 - 2) <= 0x1C )
          dword_1C008B844 = 10000000 * v4;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 75501060;
  byte_1C008BB5C = 0;
  dword_1C008BB60 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_1C008B9D8.Count = 1;
  qword_1C008B988 = (__int64)&qword_1C008B980;
  qword_1C008B980 = (__int64)&qword_1C008B980;
  stru_1C008B9D8.Owner = 0LL;
  qword_1C008B9D0 = (__int64)&qword_1C008B9C8;
  qword_1C008B9C8 = (__int64)&qword_1C008B9C8;
  stru_1C008B9D8.Contention = 0;
  KeInitializeEvent(&stru_1C008B9D8.Event, SynchronizationEvent, 0);
  stru_1C008B990.Count = 1;
  stru_1C008B990.Owner = 0LL;
  stru_1C008B990.Contention = 0;
  KeInitializeEvent(&stru_1C008B990.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C008B900, 0LL, 0LL, 0x200u, 0x40uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C008BA40, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C008BAC0, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_21;
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_21;
  inited = EfsInitAes(&hAlgorithm, &dword_1C008BB48, &dword_1C008BB4C);
  if ( inited < 0 )
    goto LABEL_21;
  qword_1C008BB50 = 0LL;
  EfsInitXtsAes(&qword_1C008BB50, (UCHAR *)&cbKeyObject);
  EfsInitFips();
  RtlInitUnicodeString(&v7, L"\\EFSInitEvent");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v7;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwCreateEvent(&Handle, 2u, &ObjectAttributes, NotificationEvent, 0);
  inited = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -1073741771 )
      inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
      goto LABEL_21;
  }
  inited = EfsRpcInit();
  if ( inited < 0 )
  {
LABEL_21:
    if ( g_RpcBindingHandle )
    {
      if ( !RpcBindingUnbind(g_RpcBindingHandle) )
        RpcBindingFree(&g_RpcBindingHandle);
      TlgUnregisterAggregateProvider();
    }
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( qword_1C008BB50 )
      BCryptCloseAlgorithmProvider(qword_1C008BB50, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C008B900);
    ExDeletePagedLookasideList(&stru_1C008BA40);
    ExDeleteNPagedLookasideList(&stru_1C008BAC0);
    memset(&EfsData, 0, 0x480uLL);
  }
  else
  {
    EfspTriggerServiceIfRequired();
    byte_1C008BB5C = 1;
  }
  return (unsigned int)inited;
}
