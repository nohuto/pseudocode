/*
 * XREFs of NlsProcessDestroy @ 0x1800CFCC8
 * Callers:
 *     BaseNlsDllInitialize @ 0x18001CB90 (BaseNlsDllInitialize.c)
 * Callees:
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 *     DestroyCodePageHashTable @ 0x1800CBF34 (DestroyCodePageHashTable.c)
 *     DestroyLocNameHashTable @ 0x1800CBFC8 (DestroyLocNameHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800CFC78 (NlsDestroyAnsiOemCodeHashNodes.c)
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
