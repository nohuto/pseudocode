/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID @ 0x1C0045CE8
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C0045CAC (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C0167F9C (IppFillPacketInfoCmsg.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0045DE4 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C007E03C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall INET_UNCANONICALIZE_SCOPE_ID(__int16 a1, const IN_ADDR *a2, SCOPE_ID *a3)
{
  if ( a1 == 23 )
    IN6_UNCANONICALIZE_SCOPE_ID(a2, a3);
  else
    IN4_UNCANONICALIZE_SCOPE_ID(a2, a3);
}
