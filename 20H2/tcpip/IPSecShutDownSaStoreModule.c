/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C02497F8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023D3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C02482AC (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C02484DC (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C020BC10 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C020BC10);
    result = IPSecDestroyHashTable((void **)&qword_1C020BC10);
    qword_1C020BC10 = 0LL;
  }
  if ( qword_1C020BC18 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C020BC18);
    qword_1C020BC18 = 0LL;
  }
  if ( qword_1C02093E8[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C02093E8);
    qword_1C02093E8[0] = 0LL;
  }
  if ( qword_1C02093F8 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C02093F8);
    qword_1C02093F8 = 0LL;
  }
  if ( qword_1C02093F0 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C02093F0);
    result = IPSecDestroyHashTable((void **)&qword_1C02093F0);
    qword_1C02093F0 = 0LL;
  }
  return result;
}
