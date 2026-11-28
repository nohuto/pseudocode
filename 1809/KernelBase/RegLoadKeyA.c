/*
 * XREFs of RegLoadKeyA @ 0x1800D7260
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegLoadKeyInternal @ 0x180092CC0 (BaseRegLoadKeyInternal.c)
 */

LSTATUS __stdcall RegLoadKeyA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpFile)
{
  LSTATUS v6; // ebx
  NTSTATUS v7; // ecx
  NTSTATUS inited; // edi
  unsigned __int64 v9; // rdi
  _UNICODE_STRING v10; // [rsp+28h] [rbp-280h] BYREF
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-270h] BYREF
  __int64 v12; // [rsp+48h] [rbp-260h] BYREF
  __int64 v13; // [rsp+50h] [rbp-258h] BYREF
  HKEY v14; // [rsp+58h] [rbp-250h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-248h] BYREF
  char v16; // [rsp+70h] [rbp-238h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v6 = MapPredefinedHandleInternal(hKey, &v14, (HKEY *)&v13, (PVOID *)&v12);
  if ( !v6 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    {
      if ( Destination.Length )
        Destination.Length += 2;
      v10.Buffer = (PWCH)&v16;
      *(_DWORD *)&v10.Length = 34078720;
      inited = RtlInitAnsiStringEx(&DestinationString, lpFile);
      if ( inited >= 0 )
        inited = RtlAnsiStringToUnicodeString(&v10, &DestinationString, 0);
      if ( inited >= 0 )
      {
        if ( v10.Length )
          v10.Length += 2;
        v9 = (unsigned __int64)v14;
        if ( ((unsigned __int8)v14 & 1) != 0 )
        {
          if ( IsBaseRegCloseKeyPresent() )
            v6 = BaseRegLoadKey(v9 & 0xFFFFFFFFFFFFFFFEuLL, &Destination, &v10);
        }
        else
        {
          v6 = BaseRegLoadKeyInternal(v14, &Destination, (__int16 *)&v10);
        }
        RtlFreeUnicodeString(&Destination);
        goto LABEL_20;
      }
      RtlFreeUnicodeString(&Destination);
      v7 = inited;
    }
    else
    {
      v7 = -1073741801;
    }
    v6 = RtlNtStatusToDosError(v7);
  }
LABEL_20:
  CLOSE_LOCAL_HANDLE_INTERNAL(v13, v12);
  return v6;
}
