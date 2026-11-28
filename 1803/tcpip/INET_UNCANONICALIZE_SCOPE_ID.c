/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID @ 0x1C008B678
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C008B63C (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C015E3F0 (IppFillPacketInfoCmsg.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C002E560 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall INET_UNCANONICALIZE_SCOPE_ID(__int16 a1, IN6_ADDR *a2, SCOPE_ID *a3)
{
  if ( a1 == 23 )
    IN6_UNCANONICALIZE_SCOPE_ID(a2, (int *)a3);
  else
    IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)a2, a3);
}
