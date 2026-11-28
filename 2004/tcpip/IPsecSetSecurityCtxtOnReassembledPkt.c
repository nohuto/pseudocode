/*
 * XREFs of IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C017F128
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C0190608 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019974C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C017F9A0 (IpSecSetSecurityContext.c)
 */

__int64 __fastcall IPsecSetSecurityCtxtOnReassembledPkt(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a1 || (result = IpSecSetSecurityContext(a2, *a1)) == 0 )
    *a1 = 0LL;
  return result;
}
