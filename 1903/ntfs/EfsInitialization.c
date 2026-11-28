/*
 * XREFs of EfsInitialization @ 0x1C0181314
 * Callers:
 *     NtfsLoadAddOns @ 0x1C0181250 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitFekProtection @ 0x1C002DB30 (EfsInitFekProtection.c)
 *     EfsInitXtsAes @ 0x1C002E6B0 (EfsInitXtsAes.c)
 *     EfsInitAes @ 0x1C002E7B0 (EfsInitAes.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C01818DC (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C0181940 (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C0181A68 (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C0181B70 (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx @ 0x1C0181D6C (TraceLoggingRegisterEx.c)
 *     EfsRpcUnInit @ 0x1C02621B0 (EfsRpcUnInit.c)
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

  *(_QWORD *)&DestinationString.Length = 0LL;
  *(_QWORD *)&v6.Length = 0LL;
  v6.Buffer = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v7.Length = 0LL;
  v7.Buffer = 0LL;
  KeyHandle = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C008E1B0, 0LL, 0LL);
  stru_1C008E2F0.Owner = 0LL;
  stru_1C008E2F0.Count = 1;
  stru_1C008E2F0.Contention = 0;
  KeInitializeEvent(&stru_1C008E2F0.Event, SynchronizationEvent, 0);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C008E0B0, (TLG_PENABLECALLBACK)EEL_EtwEventHandler, 0LL);
  memset(&EfsData, 0, 0x4C0uLL);
  dword_1C0093944 = 50000000;
  stru_1C0093D38.Count = 1;
  stru_1C0093D38.Owner = 0LL;
  stru_1C0093D38.Contention = 0;
  KeInitializeEvent(&stru_1C0093D38.Event, SynchronizationEvent, 0);
  stru_1C0093D90.Count = 1;
  stru_1C0093D90.Owner = 0LL;
  stru_1C0093D90.Contention = 0;
  KeInitializeEvent(&stru_1C0093D90.Event, SynchronizationEvent, 0);
  qword_1C0093D70 = 0LL;
  dword_1C0093D78 = 0;
  qword_1C0093D80 = 0LL;
  dword_1C0093D88 = 0;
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
        byte_1C0093C85 = 1;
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
          dword_1C0093944 = 10000000 * v4;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 79695364;
  byte_1C0093C84 = 0;
  dword_1C0093C88 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_1C0093AD8.Count = 1;
  qword_1C0093A88 = (__int64)&qword_1C0093A80;
  qword_1C0093A80 = (__int64)&qword_1C0093A80;
  stru_1C0093AD8.Owner = 0LL;
  qword_1C0093AD0 = (__int64)&qword_1C0093AC8;
  qword_1C0093AC8 = (__int64)&qword_1C0093AC8;
  stru_1C0093AD8.Contention = 0;
  KeInitializeEvent(&stru_1C0093AD8.Event, SynchronizationEvent, 0);
  stru_1C0093A90.Count = 1;
  stru_1C0093A90.Owner = 0LL;
  stru_1C0093A90.Contention = 0;
  KeInitializeEvent(&stru_1C0093A90.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C0093A00, 0LL, 0LL, 0x200u, 0x40uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C0093B40, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C0093BC0, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_23;
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_23;
  inited = EfsInitAes(&hAlgorithm, &dword_1C0093C48, &cbKeyObject);
  if ( inited < 0 )
    goto LABEL_23;
  inited = EfsInitXtsAes(&qword_1C0093C50, (UCHAR *)&dword_1C0093C58);
  if ( inited < 0 )
    goto LABEL_23;
  inited = EfsInitFekProtection();
  if ( inited < 0 )
    goto LABEL_23;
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
      goto LABEL_23;
  }
  inited = EfsRpcInit();
  if ( inited < 0 )
  {
LABEL_23:
    EfsRpcUnInit();
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( qword_1C0093C50 )
      BCryptCloseAlgorithmProvider(qword_1C0093C50, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C0093A00);
    ExDeletePagedLookasideList(&stru_1C0093B40);
    ExDeleteNPagedLookasideList(&stru_1C0093BC0);
    memset(&EfsData, 0, 0x4C0uLL);
  }
  else
  {
    EfspTriggerServiceIfRequired();
    byte_1C0093C84 = 1;
  }
  return (unsigned int)inited;
}
