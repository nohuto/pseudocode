/*
 * XREFs of RegLoadKeyW @ 0x180094F20
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180033A00 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800643F0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x180095EC8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegLoadKeyInternal @ 0x1800B3E70 (BaseRegLoadKeyInternal.c)
 */

LSTATUS __stdcall RegLoadKeyW(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpFile)
{
  LSTATUS v6; // ebx
  int inited; // eax
  ULONG v8; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  _UNICODE_STRING v12; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  v6 = MapPredefinedHandleInternal(hKey, (HKEY *)&v11, (HKEY *)&v15, (PVOID *)&v14);
  if ( !v6 )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, lpSubKey);
    if ( inited < 0 )
      goto LABEL_5;
    if ( DestinationString.Length )
      DestinationString.Length += 2;
    inited = RtlInitUnicodeStringEx(&v12, lpFile);
    if ( inited < 0 )
    {
LABEL_5:
      v8 = RtlNtStatusToDosError(inited);
    }
    else
    {
      if ( v12.Length )
        v12.Length += 2;
      v10 = v11;
      if ( (v11 & 1) != 0 )
      {
        if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
          v6 = BaseRegLoadKey(v10 & 0xFFFFFFFFFFFFFFFEuLL, &DestinationString, &v12);
        goto LABEL_16;
      }
      v8 = BaseRegLoadKeyInternal(v11, &DestinationString, &v12);
    }
    v6 = v8;
  }
LABEL_16:
  CLOSE_LOCAL_HANDLE_INTERNAL(v15, v14);
  return v6;
}
