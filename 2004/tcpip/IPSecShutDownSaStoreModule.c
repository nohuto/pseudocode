/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C02477F8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023B3D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C02462AC (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C02464DC (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C0209B70 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C0209B70);
    result = IPSecDestroyHashTable((void **)&qword_1C0209B70);
    qword_1C0209B70 = 0LL;
  }
  if ( qword_1C0209B78 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0209B78);
    qword_1C0209B78 = 0LL;
  }
  if ( qword_1C02073A8[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C02073A8);
    qword_1C02073A8[0] = 0LL;
  }
  if ( qword_1C02073B8 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C02073B8);
    qword_1C02073B8 = 0LL;
  }
  if ( qword_1C02073B0 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C02073B0);
    result = IPSecDestroyHashTable((void **)&qword_1C02073B0);
    qword_1C02073B0 = 0LL;
  }
  return result;
}
