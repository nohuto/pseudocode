/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C024A358
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C0248FC8 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C0249160 (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C020C580 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C020C580);
    result = IPSecDestroyHashTable((void **)&qword_1C020C580);
    qword_1C020C580 = 0LL;
  }
  if ( qword_1C020C588 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C020C588);
    qword_1C020C588 = 0LL;
  }
  if ( qword_1C020BC80[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C020BC80);
    qword_1C020BC80[0] = 0LL;
  }
  if ( qword_1C020BC90 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C020BC90);
    qword_1C020BC90 = 0LL;
  }
  if ( qword_1C020BC88 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C020BC88);
    result = IPSecDestroyHashTable((void **)&qword_1C020BC88);
    qword_1C020BC88 = 0LL;
  }
  return result;
}
