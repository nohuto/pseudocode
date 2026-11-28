/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C02250B8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C0223CB8 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C0223EDC (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C01ECBA8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C01ECBA8);
    result = IPSecDestroyHashTable((void **)&qword_1C01ECBA8);
    qword_1C01ECBA8 = 0LL;
  }
  if ( qword_1C01ED848 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01ED848);
    qword_1C01ED848 = 0LL;
  }
  if ( qword_1C01ED850[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C01ED850);
    qword_1C01ED850[0] = 0LL;
  }
  if ( qword_1C01ED860 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01ED860);
    qword_1C01ED860 = 0LL;
  }
  if ( qword_1C01ED858 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C01ED858);
    result = IPSecDestroyHashTable((void **)&qword_1C01ED858);
    qword_1C01ED858 = 0LL;
  }
  return result;
}
