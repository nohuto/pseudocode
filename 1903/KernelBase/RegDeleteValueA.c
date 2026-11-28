/*
 * XREFs of RegDeleteValueA @ 0x180007E60
 * Callers:
 *     common_GetAcceptLanguages @ 0x18006B6EC (common_GetAcceptLanguages.c)
 *     RegDeleteKeyValueA @ 0x1800D62B0 (RegDeleteKeyValueA.c)
 * Callees:
 *     LocalBaseRegDeleteValue @ 0x18000A628 (LocalBaseRegDeleteValue.c)
 *     MapPredefinedHandleInternal @ 0x180032410 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034C60 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008A370 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegDeleteValueA(HKEY hKey, LPCSTR lpValueName)
{
  ULONG v3; // ebx
  unsigned __int64 v4; // rdi
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-20h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = hKey;
  v9 = 0LL;
  v8 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v3 = MapPredefinedHandleInternal(hKey, &KeyHandle, &v9, &v8);
  if ( !v3 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpValueName) )
    {
      Destination.Length += 2;
      v4 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          v3 = BaseRegDeleteValue(v4 & 0xFFFFFFFFFFFFFFFEuLL, &Destination);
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
  CLOSE_LOCAL_HANDLE_INTERNAL(v9, v8);
  return v3;
}
