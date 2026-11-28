/*
 * XREFs of NlsProcessDestroy @ 0x1800D5880
 * Callers:
 *     BaseNlsDllInitialize @ 0x180011A4C (BaseNlsDllInitialize.c)
 * Callees:
 *     FreeLibrary @ 0x180015C30 (FreeLibrary.c)
 *     DestroyCodePageHashTable @ 0x1800D1FAC (DestroyCodePageHashTable.c)
 *     DestroyLocNameHashTable @ 0x1800D2040 (DestroyLocNameHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800D5830 (NlsDestroyAnsiOemCodeHashNodes.c)
 */

char NlsProcessDestroy()
{
  char result; // al

  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( hWinnlsResModule )
  {
    FreeLibrary(hWinnlsResModule);
    hWinnlsResModule = 0LL;
  }
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  DestroyCodePageHashTable();
  DestroyLocNameHashTable();
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  P = 0LL;
  result = NlsDestroyAnsiOemCodeHashNodes();
  if ( hCodePageKey )
  {
    result = NtClose(hCodePageKey);
    hCodePageKey = 0LL;
  }
  if ( hLocaleKey )
  {
    result = NtClose(hLocaleKey);
    hLocaleKey = 0LL;
  }
  if ( hAltSortsKey )
  {
    result = NtClose(hAltSortsKey);
    hAltSortsKey = 0LL;
  }
  if ( hLangGroupsKey )
  {
    result = NtClose(hLangGroupsKey);
    hLangGroupsKey = 0LL;
  }
  if ( hCustomLocaleKey )
  {
    result = NtClose(hCustomLocaleKey);
    hCustomLocaleKey = 0LL;
  }
  if ( hExtendedLocaleKey )
  {
    result = NtClose(hExtendedLocaleKey);
    hExtendedLocaleKey = 0LL;
  }
  IsNlsProcessInitialized = 0;
  return result;
}
