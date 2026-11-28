/*
 * XREFs of ?PmQueryDWORDValueKey@@YAJPEAXPEBGPEAK@Z @ 0x1C000A57C
 * Callers:
 *     ?PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z @ 0x1C000A170 (-PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall PmQueryDWORDValueKey(HANDLE KeyHandle, const WCHAR *a2, unsigned int *a3)
{
  NTSTATUS result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  __int128 KeyValueInformation; // [rsp+48h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp-18h]

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  KeyValueInformation = 0uLL;
  v9 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  result = ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             &ResultLength);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
      *a3 = HIDWORD(KeyValueInformation);
    else
      return -1073741811;
  }
  return result;
}
