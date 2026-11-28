/*
 * XREFs of IppInitializeLocalityModule @ 0x1C0169D60
 * Callers:
 *     NlStartup @ 0x1C025D044 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0081918 (IppDeferNetworkStateUpdateProcessing.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int64 v0; // r8
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+40h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C0206EF0, 1, 0) )
    return 0LL;
  HashTable = &::HashTable;
  dword_1C0206F20 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_1C0206F28);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    dword_1C0206ED0 = 2;
    v2 = 0LL;
    IppDeferNetworkStateUpdateProcessing(&v2, -1, 0LL, 2);
    return 0LL;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"locality table (IPNG)");
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C0206EF0, 0);
  return 3221225626LL;
}
