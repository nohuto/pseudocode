/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0011FE0
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004E790 (TcpCreateTimeWaitTcb.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C008A224 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A27EC (IN6ADDR_SETV4MAPPED.c)
 *     TlShimDirectClassify @ 0x1C00A75F0 (TlShimDirectClassify.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00B1260 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C0015D30 (Ipv4AddressScope.c)
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  SCOPE_LEVEL v4; // edx
  ULONG Value; // ecx

  v4 = Ipv4AddressScope(&Address->S_un.S_un_b.s_b1);
  if ( v4 == ScopeLevelGlobal || Address->S_un.S_un_b.s_b1 == 127 )
  {
    Value = 0;
    ScopeId->Value = 0;
  }
  else
  {
    Value = ScopeId->Value;
  }
  if ( Value >> 28 == v4 )
    ScopeId->Value = Value & 0xFFFFFFF;
}
