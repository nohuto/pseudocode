/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C02460F8
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C0244D6C (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C0244F18 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C02088E8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C02088E8);
    result = IPSecDestroyHashTable((void **)&qword_1C02088E8);
    qword_1C02088E8 = 0LL;
  }
  if ( qword_1C02088F0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C02088F0);
    qword_1C02088F0 = 0LL;
  }
  if ( qword_1C0207F80[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C0207F80);
    qword_1C0207F80[0] = 0LL;
  }
  if ( qword_1C0207F90 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C0207F90);
    qword_1C0207F90 = 0LL;
  }
  if ( qword_1C0207F88 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C0207F88);
    result = IPSecDestroyHashTable((void **)&qword_1C0207F88);
    qword_1C0207F88 = 0LL;
  }
  return result;
}
