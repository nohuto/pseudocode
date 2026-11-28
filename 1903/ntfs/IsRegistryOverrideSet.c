/*
 * XREFs of IsRegistryOverrideSet @ 0x1C005DC80
 * Callers:
 *     IsNoOffloadRegistryOverrideSet @ 0x1C005DC5C (IsNoOffloadRegistryOverrideSet.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 */

__int64 __fastcall IsRegistryOverrideSet(__int64 a1, bool *a2)
{
  NTSTATUS v3; // ebx
  _DWORD *PoolWithTag; // rdi
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+20h] BYREF
  int v10; // [rsp+A4h] [rbp+24h]
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF

  v10 = HIDWORD(a1);
  KeyHandle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ResultLength = 0;
  *a2 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\EFS\\Overrides");
  RtlInitUnicodeString(&ValueName, L"NoCryptoOffload");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    v3 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    if ( (int)(v3 + 0x80000000) < 0 || v3 == -1073741789 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x45545354u);
      if ( PoolWithTag )
      {
        v3 = ZwQueryValueKey(
               KeyHandle,
               &ValueName,
               KeyValuePartialInformation,
               PoolWithTag,
               ResultLength,
               &ResultLength);
        if ( v3 >= 0 )
        {
          if ( PoolWithTag[1] == 4 && PoolWithTag[2] == 4 )
            *a2 = PoolWithTag[3] != 0;
          else
            v3 = -1073741788;
        }
        ExFreePoolWithTag(PoolWithTag, 0x45545354u);
      }
      else
      {
        v3 = -1073741670;
      }
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v3;
}
