/*
 * XREFs of PciGetRegistryValue @ 0x1C0046C70
 * Callers:
 *     PciGetAssignmentSetOverride @ 0x1C0044278 (PciGetAssignmentSetOverride.c)
 *     PciProcessInitialConfig @ 0x1C0045620 (PciProcessInitialConfig.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0045F10 (PciUpdateLegacyHardwareDescription.c)
 *     PciGetSavedSlotInformation @ 0x1C00473BC (PciGetSavedSlotInformation.c)
 *     PciBuildRequirementsList @ 0x1C0047610 (PciBuildRequirementsList.c)
 *     PciGetMessageCount @ 0x1C0048360 (PciGetMessageCount.c)
 *     PciGetBusHackFlags @ 0x1C004A398 (PciGetBusHackFlags.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0054CA0 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciIsSriovDriverAvailable @ 0x1C006815C (PciIsSriovDriverAvailable.c)
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C006DB98 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciInitConsoleLock @ 0x1C006DE98 (PciInitConsoleLock.c)
 * Callees:
 *     memmove @ 0x1C00116C0 (memmove.c)
 */

__int64 __fastcall PciGetRegistryValue(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r14
  _DWORD *PoolWithTag; // rbx
  NTSTATUS v11; // edi
  NTSTATUS v12; // eax
  PVOID v13; // rax
  ULONG v15; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+C0h] [rbp+67h] BYREF

  v6 = a5;
  PoolWithTag = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  v15 = 0;
  *a5 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == -1073741789 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
      if ( PoolWithTag )
      {
        v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, PoolWithTag, ResultLength, &v15);
        if ( v11 >= 0 )
        {
          if ( PoolWithTag[1] == a4 )
          {
            ResultLength -= 12;
            v13 = ExAllocatePoolWithTag((POOL_TYPE)257, ResultLength, 0x42696350u);
            *v6 = v13;
            if ( v13 )
            {
              memmove(v13, PoolWithTag + 3, ResultLength);
              if ( a6 )
                *a6 = ResultLength;
            }
            else
            {
              v11 = -1073741670;
            }
          }
          else
          {
            v11 = -1073741811;
          }
        }
      }
      else
      {
        v11 = -1073741670;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = -1073741823;
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  return (unsigned int)v11;
}
