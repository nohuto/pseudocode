/*
 * XREFs of BaseSetNameInReg @ 0x180101B64
 * Callers:
 *     BaseSetDnsDomain @ 0x180101804 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180101940 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x180101C70 (BaseSetNetbiosName.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BaseSetNameInReg(PCWSTR SourceString, PCWSTR a2, _WORD *Data)
{
  NTSTATUS result; // eax
  __int64 v6; // rax
  NTSTATUS v7; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&ValueName, a2);
    v6 = -1LL;
    do
      ++v6;
    while ( Data[v6] );
    v7 = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, Data, 2 * v6 + 2);
    if ( v7 >= 0 )
      NtFlushKey(KeyHandle);
    NtClose(KeyHandle);
    return v7;
  }
  return result;
}
