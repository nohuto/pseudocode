/*
 * XREFs of QueryChpeGlobalOptions @ 0x180007D88
 * Callers:
 *     QueryChpeConfiguration @ 0x180007D28 (QueryChpeConfiguration.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

__int64 __fastcall QueryChpeGlobalOptions(_DWORD *a1)
{
  NTSTATUS v2; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-9h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+70h] [rbp+37h] BYREF
  int v8; // [rsp+74h] [rbp+3Bh]
  int v9; // [rsp+7Ch] [rbp+43h]

  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *a1 = 1;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)aJl;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 1600;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&KeyHandle, 0x101u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    v2 = NtQueryValueKey(
           KeyHandle,
           &stru_18028AE00,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x14u,
           &ResultLength);
    if ( v2 >= 0 )
    {
      if ( v8 == 4 )
      {
        v2 = 0;
        *a1 = v9;
      }
      else
      {
        v2 = -1073741823;
      }
    }
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  return (unsigned int)v2;
}
