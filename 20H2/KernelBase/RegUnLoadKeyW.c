/*
 * XREFs of RegUnLoadKeyW @ 0x180094520
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegUnLoadKeyInternal @ 0x1800B4024 (BaseRegUnLoadKeyInternal.c)
 */

LSTATUS __stdcall RegUnLoadKeyW(HKEY hKey, LPCWSTR lpSubKey)
{
  LSTATUS v4; // ebx
  int inited; // eax
  __int64 v6; // rcx
  ULONG v7; // eax
  unsigned __int64 v8; // rdi
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v4 = MapPredefinedHandleInternal(hKey, (HKEY *)&v12, (HKEY *)&v11, (PVOID *)&v10);
  if ( !v4 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpSubKey);
    if ( inited >= 0 )
    {
      if ( DestinationString.Length )
        DestinationString.Length += 2;
      v8 = v12;
      if ( (v12 & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v6) )
          v4 = BaseRegUnLoadKey(v8 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString);
        goto LABEL_13;
      }
      v7 = BaseRegUnLoadKeyInternal(v12, &DestinationString);
    }
    else
    {
      v7 = RtlNtStatusToDosError(inited);
    }
    v4 = v7;
  }
LABEL_13:
  CLOSE_LOCAL_HANDLE_INTERNAL(v11, v10);
  return v4;
}
