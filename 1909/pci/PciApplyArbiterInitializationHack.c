/*
 * XREFs of PciApplyArbiterInitializationHack @ 0x1C0006250
 * Callers:
 *     PciInitializeArbiters @ 0x1C0045F98 (PciInitializeArbiters.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 PciApplyArbiterInitializationHack()
{
  NTSTATUS v0; // ebx
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int v4; // [rsp+90h] [rbp+10h] BYREF
  ULONG Disposition; // [rsp+98h] [rbp+18h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+20h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v4 = 1;
  KeyHandle = 0LL;
  *(_QWORD *)&ValueName.Length = 0LL;
  ValueName.Buffer = 0LL;
  v0 = EmClientQueryRuleState(&GUID_EM_PCI_ARBITER_UNREPORTED_MEMORY_AT_F8_RULE, &v4);
  if ( v0 >= 0 && v4 == 2 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ValueName.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters\\ReservedResources";
    *(_DWORD *)&ValueName.Length = 10223770;
    ObjectAttributes.ObjectName = &ValueName;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v0 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
    if ( v0 >= 0 )
    {
      ValueName.Buffer = L"PCI";
      *(_DWORD *)&ValueName.Length = 524294;
      v0 = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, L"BrokenMemAtF8", 0x1Cu);
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return (unsigned int)v0;
}
