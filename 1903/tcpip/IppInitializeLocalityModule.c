/*
 * XREFs of IppInitializeLocalityModule @ 0x1C009E290
 * Callers:
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0098DB4 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C020AD80, 1, 0) )
    return 0LL;
  HashTable = &::HashTable;
  dword_1C020ADB0 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_1C020ADB8);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    v1 = 0uLL;
    dword_1C020AD60 = 2;
    IppDeferNetworkStateUpdateProcessing(&v1, -1, 0LL, 2);
    return 0LL;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C020AD80, 0);
  return 3221225626LL;
}
