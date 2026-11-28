/*
 * XREFs of SetComputerNameW @ 0x1800FE4E0
 * Callers:
 *     SetComputerNameA @ 0x1800FE2B0 (SetComputerNameA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetComputerNameW(LPCWSTR lpComputerName)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  ULONG v4; // ecx
  int v5; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG BytesInMultiByteString; // [rsp+A8h] [rbp+28h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+30h] BYREF

  v2 = -1LL;
  KeyHandle = 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( lpComputerName[v3] );
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)lpComputerName, 2 * v3) < 0
    || BytesInMultiByteString - 1 > 0xE
    || wcscspn(lpComputerName, asc_180241ED0) < (unsigned int)v3
    || *lpComputerName == 32
    || lpComputerName[(unsigned int)(v3 - 1)] == 32 )
  {
    v4 = 87;
    goto LABEL_16;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes) == -1073741772 )
  {
    v4 = 31;
LABEL_16:
    RtlSetLastWin32Error(v4);
    return 0;
  }
  RtlInitUnicodeString(&ValueName, L"ComputerName");
  do
    ++v2;
  while ( lpComputerName[v2] );
  v5 = NtSetValueKey(KeyHandle, &ValueName, 0, 1u, (PVOID)lpComputerName, 2 * v2 + 2);
  if ( v5 >= 0 )
  {
    NtFlushKey(KeyHandle);
    NtClose(KeyHandle);
    return 1;
  }
  BaseSetLastNTError(v5);
  NtClose(KeyHandle);
  return 0;
}
