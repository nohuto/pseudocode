/*
 * XREFs of ArbQueryConflict @ 0x1C006F090
 * Callers:
 *     DriverEntry @ 0x1C006F010 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00176F0 @ 0x1C00176F0 (sub_1C00176F0.c)
 *     sub_1C0017724 @ 0x1C0017724 (sub_1C0017724.c)
 *     sub_1C001C140 @ 0x1C001C140 (sub_1C001C140.c)
 *     sub_1C00462E0 @ 0x1C00462E0 (sub_1C00462E0.c)
 *     sub_1C004D1A4 @ 0x1C004D1A4 (sub_1C004D1A4.c)
 *     sub_1C004D264 @ 0x1C004D264 (sub_1C004D264.c)
 *     sub_1C004D640 @ 0x1C004D640 (sub_1C004D640.c)
 *     sub_1C004D874 @ 0x1C004D874 (sub_1C004D874.c)
 *     sub_1C004D8AC @ 0x1C004D8AC (sub_1C004D8AC.c)
 *     sub_1C004D958 @ 0x1C004D958 (sub_1C004D958.c)
 *     sub_1C004D998 @ 0x1C004D998 (sub_1C004D998.c)
 *     sub_1C004D9C0 @ 0x1C004D9C0 (sub_1C004D9C0.c)
 *     sub_1C004DA74 @ 0x1C004DA74 (sub_1C004DA74.c)
 *     sub_1C005529C @ 0x1C005529C (sub_1C005529C.c)
 *     sub_1C0060794 @ 0x1C0060794 (sub_1C0060794.c)
 *     sub_1C00664C4 @ 0x1C00664C4 (sub_1C00664C4.c)
 *     sub_1C006F9C0 @ 0x1C006F9C0 (sub_1C006F9C0.c)
 *     sub_1C006FA80 @ 0x1C006FA80 (sub_1C006FA80.c)
 *     sub_1C006FC60 @ 0x1C006FC60 (sub_1C006FC60.c)
 *     sub_1C006FD24 @ 0x1C006FD24 (sub_1C006FD24.c)
 *     sub_1C006FE94 @ 0x1C006FE94 (sub_1C006FE94.c)
 *     sub_1C006FFF8 @ 0x1C006FFF8 (sub_1C006FFF8.c)
 *     sub_1C00700E0 @ 0x1C00700E0 (sub_1C00700E0.c)
 *     sub_1C0070264 @ 0x1C0070264 (sub_1C0070264.c)
 *     sub_1C00702EC @ 0x1C00702EC (sub_1C00702EC.c)
 *     sub_1C0070BA4 @ 0x1C0070BA4 (sub_1C0070BA4.c)
 */

__int64 __fastcall ArbQueryConflict(PDRIVER_OBJECT DriverObject, _UNICODE_STRING *SourceString)
{
  char v4; // r15
  PDRIVER_EXTENSION DriverExtension; // rax
  struct _KBUGCHECK_REASON_CALLBACK_RECORD *PoolWithTag; // rax
  __m128 *v7; // rax
  __m128 *v8; // rdi
  int v9; // ebx
  PVOID v10; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v16; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v21; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v22[2]; // [rsp+80h] [rbp-80h] BYREF
  int v23; // [rsp+84h] [rbp-7Ch]
  PVOID v24; // [rsp+88h] [rbp-78h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v28; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-18h]
  _OWORD SystemInformation[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v31[32]; // [rsp+110h] [rbp+10h] BYREF
  const char *v32; // [rsp+130h] [rbp+30h]
  __int64 v33; // [rsp+138h] [rbp+38h]

  v23 = 0;
  v29 = 0LL;
  v16 = 0LL;
  LODWORD(v15) = 0;
  qword_1C00346A8 = 1LL;
  P = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  qword_1C0034680 = 0LL;
  qword_1C0034688 = (__int64)&unk_1C002A728;
  qword_1C0034690 = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  qword_1C00346A0 = 0LL;
  qword_1C00346C0 = 0LL;
  DestinationString = 0LL;
  dword_1C00346C8 = 0;
  v21 = 0LL;
  v28 = 0LL;
  sub_1C004DA74();
  qword_1C00346A0 = 0LL;
  sub_1C004D9C0((__int64)DriverObject, (__int64)SourceString);
  qword_1C0034788 = 0LL;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)sub_1C0061A10;
  Handle = 0LL;
  DriverObject->MajorFunction[27] = (PDRIVER_DISPATCH)sub_1C000C760;
  DriverObject->MajorFunction[22] = (PDRIVER_DISPATCH)sub_1C000C760;
  KeyHandle = 0LL;
  DriverObject->MajorFunction[23] = (PDRIVER_DISPATCH)sub_1C00554F0;
  v4 = 0;
  qword_1C00346F8 = 0LL;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)sub_1C000DC10;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)sub_1C0066930;
  DriverExtension = DriverObject->DriverExtension;
  qword_1C00345E8 = 0LL;
  ::DriverObject = DriverObject;
  DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)sub_1C0049440;
  KeInitializeEvent(&Object, SynchronizationEvent, 1u);
  KeInitializeEvent(&stru_1C0034720, SynchronizationEvent, 1u);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
  KeInitializeEvent(&stru_1C0035920, SynchronizationEvent, 1u);
  sub_1C004D998();
  sub_1C004D958();
  if ( byte_1C00358E0 )
  {
    ::P = 0LL;
  }
  else
  {
    PoolWithTag = (struct _KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)512,
                                                                0x30uLL,
                                                                0x42696350u);
    ::P = PoolWithTag;
    if ( !PoolWithTag )
    {
LABEL_46:
      v9 = -1073741670;
      goto LABEL_37;
    }
    PoolWithTag->State = 0;
    if ( !KeRegisterBugCheckReasonCallback(
            PoolWithTag,
            (PKBUGCHECK_REASON_CALLBACK_ROUTINE)CallbackRoutine,
            KbCallbackSecondaryMultiPartDumpData,
            (PUCHAR)"PCI") )
    {
      ExFreePoolWithTag(::P, 0x42696350u);
      ::P = 0LL;
      v9 = -1073741823;
      goto LABEL_37;
    }
  }
  ::DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, SourceString->MaximumLength, 0x42696350u);
  if ( !::DestinationString.Buffer )
    goto LABEL_46;
  ::DestinationString.MaximumLength = SourceString->MaximumLength;
  ::DestinationString.Length = 0;
  RtlCopyUnicodeString(&::DestinationString, SourceString);
  v26 = 0LL;
  qword_1C00358F8 = (__int64)&qword_1C00358F0;
  qword_1C00358F0 = &qword_1C00358F0;
  qword_1C0034600 = 0LL;
  if ( (int)KsrGetFirmwareInformation(&v26) < 0 )
    goto LABEL_6;
  v18 = 0LL;
  KsrEnumeratePersistedMemory(&unk_1C002AD08, sub_1C006F080, &v18);
  if ( v18 )
  {
    if ( (int)sub_1C0070BA4() < 0 )
      goto LABEL_6;
    byte_1C0034611 = 1;
  }
  IoRegisterPlugPlayNotification(
    (IO_NOTIFICATION_EVENT_CATEGORY)4,
    0,
    0LL,
    ::DriverObject,
    (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)sub_1C0067F20,
    0LL,
    &NotificationEntry);
LABEL_6:
  v7 = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x42696350u);
  v8 = v7;
  if ( !v7 )
    goto LABEL_46;
  sub_1C000FAC0(v7, 0, 0x58uLL);
  RtlInitializeBitMap((PRTL_BITMAP)&v8[2].m128_u16[4], &v8[3].m128_u32[2], 0x100u);
  RtlClearAllBits((PRTL_BITMAP)&v8[2].m128_u16[4]);
  qword_1C0035900 = v8;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = SourceString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v9 >= 0 )
  {
    if ( KeyHandle )
    {
      v9 = sub_1C006FA80();
      if ( v9 >= 0 )
      {
        v9 = EmProviderRegister(DriverObject, &off_1C0034270, 1LL, &off_1C00341C0, 5, &qword_1C0034790);
        if ( v9 >= 0 )
        {
          LODWORD(v18) = sub_1C00702EC();
          if ( (int)v18 < 0 )
            dword_1C0034738 = 0;
          if ( sub_1C004D264(
                 L"\\Registry\\Machine\\System\\CurrentControlSet",
                 0LL,
                 0x20019u,
                 &Handle,
                 (NTSTATUS *)&v18) )
          {
            sub_1C004D1A4();
            if ( (int)sub_1C00462E0(
                        L"PciCfgLogSize",
                        (const WCHAR *)L"Control\\PnP\\PCI",
                        Handle,
                        4,
                        (char **)&v16,
                        (ULONG *)&v15) >= 0 )
            {
              if ( (_DWORD)v15 == 4 && *(_DWORD *)v16 )
                dword_1C0034420 = *(_DWORD *)v16;
              ExFreePoolWithTag(v16, 0x42696350u);
              v16 = 0LL;
            }
            byte_1C00346D0 = 0;
            if ( (int)sub_1C00462E0(
                        L"SystemStartOptions",
                        (const WCHAR *)L"Control",
                        Handle,
                        1,
                        (char **)&P,
                        (ULONG *)&v15) >= 0 )
            {
              v10 = P;
              v21.Buffer = (PWCH)L"PCILOCK";
              v22[1] = v15;
              v22[0] = v15 - 2;
              *(_DWORD *)&v21.Length = 1048590;
              v24 = P;
              if ( sub_1C004D8AC(v22, &v21) )
                byte_1C00346D0 = 1;
              ExFreePoolWithTag(v10, 0x42696350u);
            }
            if ( !byte_1C00346D0
              && (int)sub_1C00462E0(
                        L"PCILock",
                        (const WCHAR *)L"Control\\BiosInfo\\PCI",
                        Handle,
                        4,
                        (char **)&v16,
                        (ULONG *)&v15) >= 0 )
            {
              if ( (_DWORD)v15 == 4 && *(_DWORD *)v16 == 1 )
                byte_1C00346D0 = 1;
              ExFreePoolWithTag(v16, 0x42696350u);
              v16 = 0LL;
            }
            v9 = sub_1C006FD24();
            if ( v9 >= 0 )
            {
              sub_1C0070264();
              dword_1C00346F0 = 0;
              if ( (int)sub_1C00462E0(
                          L"EnableNativeModeATA",
                          (const WCHAR *)L"Control\\PnP\\PCI",
                          Handle,
                          4,
                          (char **)&v16,
                          (ULONG *)&v15) >= 0
                && v16
                && (_DWORD)v15 == 4 )
              {
                dword_1C00346F0 = *(_DWORD *)v16;
                ExFreePoolWithTag(v16, 0x42696350u);
              }
              dword_1C0034704 = 0;
              sub_1C004D874();
              byte_1C00346D1 = 0;
              if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v28) >= 0 && (BYTE8(v28) & 1) != 0 )
                byte_1C00346D1 = 1;
              LODWORD(NumberOfBytes[0]) = 0;
              dword_1C00359BC = 0;
              dword_1C00359B8 = 0;
              qword_1C0035980 = 0LL;
              qword_1C00359C0 = 0LL;
              KeInitializeEvent(&stru_1C00359A0, SynchronizationEvent, 1u);
              v9 = sub_1C004D640();
              if ( v9 >= 0 )
              {
                qword_1C00346F8 = (PVOID)sub_1C006F9C0(1413563479LL);
                if ( !qword_1C00346F8 )
                  qword_1C00346F8 = (PVOID)sub_1C006F9C0(1414677591LL);
                v9 = sub_1C00700E0();
                if ( v9 >= 0 )
                {
                  v4 = 1;
                  qword_1C0035C00 = (__int64)HalPrivateDispatchTable[8];
                  HalPrivateDispatchTable[8] = (void (__fastcall *)(__int64, _QWORD))sub_1C00682D0;
                  qword_1C0035BF0 = (__int64)HalPrivateDispatchTable[7];
                  HalPrivateDispatchTable[7] = (void (__fastcall *)(__int64, _QWORD))sub_1C00025F0;
                  HalPrivateDispatchTable[70] = (void (__fastcall *)(__int64, _QWORD))sub_1C0017030;
                  HalPrivateDispatchTable[78] = (void (__fastcall *)(__int64, _QWORD))sub_1C0017250;
                  HalPrivateDispatchTable[88] = (void (__fastcall *)(__int64, _QWORD))sub_1C0017660;
                  if ( (unsigned int)VfIsVerificationEnabled(2LL, 0LL)
                    && IoRegisterPlugPlayNotification(
                         EventCategoryHardwareProfileChange,
                         0,
                         0LL,
                         DriverObject,
                         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)sub_1C006B350,
                         0LL,
                         &qword_1C0035C08) >= 0 )
                  {
                    byte_1C0035C10 = 1;
                  }
                  WheaConfigureErrorSource(4LL, &unk_1C0034238);
                  dword_1C0034824 = 0;
                  KeInitializeSpinLock(&SpinLock);
                  sub_1C006FFF8();
                  sub_1C005529C();
                  if ( (unsigned int)dword_1C0034288 > 5 && sub_1C00176F0() )
                  {
                    v33 = 26LL;
                    v32 = "PCI TraceLogging Enabled!";
                    sub_1C0017724(v12, (unsigned __int8 *)dword_1C002C113, v13, v14, 3u, (PEVENT_DATA_DESCRIPTOR)v31);
                  }
                  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &DestinationString;
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = 80;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( ExCreateCallback((PCALLBACK_OBJECT *)&CallbackObject, &ObjectAttributes, 0, 1u) < 0 )
                    CallbackObject = 0LL;
                  else
                    qword_1C00346E0 = ExRegisterCallback(
                                        (PCALLBACK_OBJECT)CallbackObject,
                                        (PCALLBACK_FUNCTION)CallbackFunction,
                                        0LL);
                  sub_1C006FE94();
                  qword_1C00346E8 = 0LL;
                  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                    qword_1C00346E8 = *(_QWORD *)&SystemInformation[0];
                  sub_1C006FC60(KeyHandle);
                  v9 = 0;
                }
              }
            }
          }
          else
          {
            v9 = v18;
          }
        }
      }
    }
  }
LABEL_37:
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( v9 < 0 )
  {
    sub_1C0060794();
    if ( ::P )
      sub_1C001C140();
    if ( ::DestinationString.Buffer )
    {
      ExFreePoolWithTag(::DestinationString.Buffer, 0x42696350u);
      ::DestinationString.Buffer = 0LL;
    }
    if ( qword_1C0035900 )
    {
      ExFreePoolWithTag(qword_1C0035900, 0x42696350u);
      qword_1C0035900 = 0LL;
    }
    if ( qword_1C00346F8 )
      ExFreePoolWithTag(qword_1C00346F8, 0x42696350u);
    if ( Address )
      ExFreePoolWithTag(Address, 0x42696350u);
    if ( qword_1C0034788 )
      ExFreePoolWithTag(qword_1C0034788, 0x42696350u);
    sub_1C00664C4();
    if ( v4 )
    {
      RtlFreeRangeList(&RangeList);
      RtlFreeRangeList(&stru_1C0035960);
    }
  }
  return (unsigned int)v9;
}
