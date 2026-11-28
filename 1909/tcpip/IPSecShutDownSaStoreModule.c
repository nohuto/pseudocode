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

  if ( qword_1C020C5C0 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C020C5C0);
    result = IPSecDestroyHashTable((void **)&qword_1C020C5C0);
    qword_1C020C5C0 = 0LL;
  }
  if ( qword_1C020C5C8 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C020C5C8);
    qword_1C020C5C8 = 0LL;
  }
  if ( qword_1C020BCC0[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C020BCC0);
    qword_1C020BCC0[0] = 0LL;
  }
  if ( qword_1C020BCD0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C020BCD0);
    qword_1C020BCD0 = 0LL;
  }
  if ( qword_1C020BCC8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C020BCC8);
    result = IPSecDestroyHashTable((void **)&qword_1C020BCC8);
    qword_1C020BCC8 = 0LL;
  }
  return result;
}
