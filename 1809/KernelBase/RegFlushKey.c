/*
 * XREFs of RegFlushKey @ 0x180080B90
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegFlushKeyInternal @ 0x180093428 (BaseRegFlushKeyInternal.c)
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)
{
  __int64 v1; // rcx
  LSTATUS v2; // ebx
  unsigned __int64 v3; // rdi
  HKEY v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v5 = hKey;
  v7 = 0LL;
  v6 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 0;
  v2 = MapPredefinedHandleInternal(hKey, &v5, (HKEY *)&v7, (PVOID *)&v6);
  if ( !v2 )
  {
    v3 = (unsigned __int64)v5;
    if ( ((unsigned __int8)v5 & 1) != 0 )
    {
      if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v1) )
        v2 = BaseRegFlushKey(v3 & 0xFFFFFFFFFFFFFFFEuLL);
    }
    else
    {
      v2 = BaseRegFlushKeyInternal(v5);
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v7, v6);
  return v2;
}
