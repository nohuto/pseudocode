/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID @ 0x1C00C0148
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00C010C (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C0187508 (IppFillPacketInfoCmsg.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00C1BA8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall INET_UNCANONICALIZE_SCOPE_ID(__int16 a1, __m128i *a2, SCOPE_ID *a3)
{
  if ( a1 == 23 )
    IN6_UNCANONICALIZE_SCOPE_ID(a2, (int *)a3);
  else
    IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)a2, a3);
}
