/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID @ 0x1C0008F3C
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C0008F00 (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C0168D2C (IppFillPacketInfoCmsg.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C00061B0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0009038 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall INET_UNCANONICALIZE_SCOPE_ID(__int16 a1, const IN6_ADDR *a2, SCOPE_ID *a3)
{
  if ( a1 == 23 )
    IN6_UNCANONICALIZE_SCOPE_ID(a2, (__int64)a3, (__int64)a3);
  else
    IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)a2, a3);
}
