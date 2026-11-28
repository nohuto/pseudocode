/*
 * XREFs of RegNotifyChangeKeyValue @ 0x1800681A0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180028E90 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180029FA0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegNotifyClassKey @ 0x1800682B8 (BaseRegNotifyClassKey.c)
 */

LSTATUS __stdcall RegNotifyChangeKeyValue(
        HKEY hKey,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        HANDLE hEvent,
        BOOL fAsynchronous)
{
  ULONG v5; // ebx
  BOOLEAN Asynchroneous; // r15
  BOOLEAN WatchSubtree; // si
  LSTATUS v10; // edi
  int v11; // eax
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-20h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v5 = 0;
  v13 = 0LL;
  v15 = 0LL;
  Asynchroneous = bWatchSubtree;
  if ( hKey == HKEY_PERFORMANCE_DATA )
    return 6;
  WatchSubtree = fAsynchronous;
  if ( fAsynchronous && !hEvent )
    return 87;
  v10 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, (HKEY *)&v13, (PVOID *)&v15);
  if ( !v10 )
  {
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      v10 = 6;
    }
    else
    {
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
        v11 = BaseRegNotifyClassKey(KeyHandle, hEvent, Asynchroneous, WatchSubtree);
      else
        v11 = NtNotifyChangeKey(
                KeyHandle,
                hEvent,
                0LL,
                0LL,
                &LocalIoStatusBlock,
                dwNotifyFilter,
                Asynchroneous,
                0LL,
                0,
                WatchSubtree);
      if ( v11 < 0 )
        v5 = RtlNtStatusToDosError(v11);
      v10 = v5;
    }
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v13, v15);
  return v10;
}
