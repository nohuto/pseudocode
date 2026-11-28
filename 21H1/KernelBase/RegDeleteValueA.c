/*
 * XREFs of RegDeleteValueA @ 0x18007F120
 * Callers:
 *     common_GetAcceptLanguages @ 0x18006F16C (common_GetAcceptLanguages.c)
 *     RegDeleteKeyValueA @ 0x1800DC5F0 (RegDeleteKeyValueA.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002EAA0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180031DC0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegDeleteValue @ 0x180034D88 (LocalBaseRegDeleteValue.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008EA68 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
{
  LSTATUS v3; // ebx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v10 = 0LL;
  v9 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v3 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v10, (PVOID *)&v9);
  if ( !v3 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
    {
      Destination.Length += 2;
      v5 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v4) )
          v3 = BaseRegDeleteValue(v5 & 0xFFFFFFFFFFFFFFFEuLL, &Destination);
      }
      else
      {
        v3 = LocalBaseRegDeleteValue(KeyHandle, &Destination);
      }
      RtlFreeUnicodeString(&Destination);
    }
    else
    {
      v3 = RtlNtStatusToDosError(-1073741801);
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v10, v9);
  return v3;
}
