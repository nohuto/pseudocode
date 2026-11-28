/*
 * XREFs of BaseCreateVolatileNameInReg @ 0x1800950A0
 * Callers:
 *     GetComputerNameExW @ 0x180038710 (GetComputerNameExW.c)
 * Callees:
 *     BasepGetNameFromReg @ 0x18002E7B0 (BasepGetNameFromReg.c)
 */

__int64 __fastcall BaseCreateVolatileNameInReg(_WORD *Data, unsigned int *a2)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rax
  _UNICODE_STRING v7; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp+7h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+17h] BYREF
  ULONG Disposition; // [rsp+D0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Network ComputerName");
  RtlInitUnicodeString(
    &v7,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v7;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, &DestinationString, 1u, &Disposition);
  if ( v4 >= 0 )
  {
    if ( Disposition == 2
      && (unsigned int)BasepGetNameFromReg(
                         0LL,
                         (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ActiveComputerName",
                         (__int64)L"ComputerName",
                         (__int64)Data,
                         a2) == -1073741772 )
    {
      v4 = -1073741823;
    }
    else
    {
      RtlInitUnicodeString(&ValueName, L"ComputerName");
      v5 = -1LL;
      do
        ++v5;
      while ( Data[v5] );
      v4 = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, Data, 2 * v5 + 2);
    }
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  return (unsigned int)v4;
}
