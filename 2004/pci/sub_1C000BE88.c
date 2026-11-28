/*
 * XREFs of sub_1C000BE88 @ 0x1C000BE88
 * Callers:
 *     sub_1C004A418 @ 0x1C004A418 (sub_1C004A418.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C000BE88()
{
  NTSTATUS v0; // ebx
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int v4; // [rsp+90h] [rbp+10h] BYREF
  ULONG Disposition; // [rsp+98h] [rbp+18h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+20h] BYREF

  Disposition = 0;
  KeyHandle = 0LL;
  v4 = 1;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ValueName = 0LL;
  v0 = EmClientQueryRuleState(&unk_1C002A110, &v4);
  if ( v0 >= 0 && v4 == 2 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ValueName.Buffer = (PWCH)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters\\ReservedResources";
    *(_DWORD *)&ValueName.Length = 10223770;
    ObjectAttributes.ObjectName = &ValueName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v0 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    if ( v0 >= 0 )
    {
      ValueName.Buffer = (PWCH)L"PCI";
      *(_DWORD *)&ValueName.Length = 524294;
      v0 = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, L"BrokenMemAtF8", 0x1Cu);
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v0;
}
