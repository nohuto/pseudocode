/*
 * XREFs of RegUnLoadKeyA @ 0x1800D6170
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x1800325F0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180034E40 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegUnLoadKey @ 0x180088928 (LocalBaseRegUnLoadKey.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 */

LSTATUS __stdcall RegUnLoadKeyA(HKEY hKey, LPCSTR lpSubKey)
{
  LSTATUS v4; // ebx
  unsigned __int64 v5; // rdi
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  HKEY v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, &v9, (HKEY *)&v8, (PVOID *)&v7);
  if ( !v4 )
  {
    if ( RtlCreateUnicodeStringFromAsciiz(&Destination, lpSubKey) )
    {
      if ( Destination.Length )
        Destination.Length += 2;
      v5 = (unsigned __int64)v9;
      if ( ((unsigned __int8)v9 & 1) != 0 )
      {
        if ( IsBaseRegCloseKeyPresent() )
          v4 = BaseRegUnLoadKey(v5 & 0xFFFFFFFFFFFFFFFEuLL, &Destination);
      }
      else
      {
        v4 = LocalBaseRegUnLoadKey(v9, &Destination);
      }
      RtlFreeUnicodeString(&Destination);
    }
    else
    {
      v4 = RtlNtStatusToDosError(-1073741801);
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v8, v7);
  return v4;
}
