/*
 * XREFs of RegRestoreKeyA @ 0x180100030
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegRestoreKeyInternal @ 0x1800B5550 (BaseRegRestoreKeyInternal.c)
 */

LSTATUS __stdcall RegRestoreKeyA(HKEY hKey, LPCSTR lpFile, DWORD dwFlags)
{
  LSTATUS v6; // ebx
  int inited; // eax
  ULONG v8; // eax
  unsigned __int64 v9; // rdi
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-38h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+8h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  KeyHandle = hKey;
  UnicodeString = 0LL;
  v10 = 0LL;
  v14 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v6 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v10, (PVOID *)&v14);
  if ( !v6 )
  {
    inited = RtlInitAnsiStringEx(&DestinationString, lpFile);
    if ( inited < 0 || (inited = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u), inited < 0) )
    {
      v8 = RtlNtStatusToDosError(inited);
    }
    else
    {
      if ( UnicodeString.Length )
        UnicodeString.Length += 2;
      v9 = (unsigned __int64)KeyHandle;
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      {
        if ( IsBaseRegCloseKeyPresent() )
          v6 = BaseRegRestoreKey(v9 & 0xFFFFFFFFFFFFFFFEuLL, &UnicodeString, dwFlags);
        goto LABEL_14;
      }
      v8 = BaseRegRestoreKeyInternal(KeyHandle, (__int16 *)&UnicodeString, dwFlags);
    }
    v6 = v8;
  }
LABEL_14:
  RtlFreeUnicodeString(&UnicodeString);
  CLOSE_LOCAL_HANDLE_INTERNAL(v10, v14);
  return v6;
}
