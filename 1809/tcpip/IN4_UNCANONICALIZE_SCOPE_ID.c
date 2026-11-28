/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00C1BA8
 * Callers:
 *     TlShimDirectClassify @ 0x1C00BF900 (TlShimDirectClassify.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C00C0148 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C0087010 (Ipv4AddressScope.c)
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  SCOPE_LEVEL v4; // edx
  ULONG Value; // ecx

  v4 = Ipv4AddressScope(&Address->S_un.S_un_b.s_b1);
  if ( Address->S_un.S_un_b.s_b1 == 127 || v4 == ScopeLevelGlobal )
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
