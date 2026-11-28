/*
 * XREFs of IPsecDestroyReassemblyContext @ 0x1C0170D30
 * Callers:
 *     IppDeleteFragmentGroup @ 0x1C0169990 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0169A58 (IppDeleteReassembly.c)
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1C02265AC (IPSecDestroyInboundPacketContext.c)
 */

void *__fastcall IPsecDestroyReassemblyContext(_SLIST_ENTRY **a1)
{
  void *result; // rax
  _SLIST_ENTRY *v3; // rcx

  result = &gIPsecDummyReassemblyCtxtInitializer;
  v3 = *a1;
  if ( v3 != (_SLIST_ENTRY *)&gIPsecDummyReassemblyCtxtInitializer && v3 )
    result = (void *)IPSecDestroyInboundPacketContext(v3);
  *a1 = 0LL;
  return result;
}
