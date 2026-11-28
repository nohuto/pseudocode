/*
 * XREFs of GetOsSafeBootMode @ 0x18007F100
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

BOOL __cdecl GetOsSafeBootMode(PDWORD Flags)
{
  NTSTATUS v2; // eax
  NTSTATUS v4; // ecx
  NTSTATUS v5; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-29h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-21h] BYREF
  int v8; // [rsp+40h] [rbp-19h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp-11h]
  _UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+37h] BYREF
  int v13; // [rsp+94h] [rbp+3Bh]
  int v14; // [rsp+98h] [rbp+3Fh]
  DWORD v15; // [rsp+9Ch] [rbp+43h]

  ObjectAttributes.RootDirectory = 0LL;
  v9 = L"\\Registry\\MACHINE\\System\\CurrentControlSet\\Control\\SafeBoot\\Option";
  v8 = 8781956;
  ValueName.Buffer = L"OptionValue";
  *(_DWORD *)&ValueName.Length = 1572886;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v8;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    v5 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x10u, &ResultLength);
    NtClose(KeyHandle);
    if ( v5 >= 0 )
    {
      if ( v13 == 4 && v14 == 4 )
      {
        *Flags = v15;
        return 1;
      }
LABEL_3:
      *Flags = 0;
      return 1;
    }
    if ( v5 == -1073741772 )
      goto LABEL_3;
    v4 = v5;
  }
  else
  {
    if ( v2 == -1073741772 )
      goto LABEL_3;
    v4 = v2;
  }
  BaseSetLastNTError(v4);
  return 0;
}
