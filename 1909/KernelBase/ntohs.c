/*
 * XREFs of ntohs @ 0x180084D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

u_short __stdcall ntohs(u_short netshort)
{
  return (netshort << 8) | HIBYTE(netshort);
}
