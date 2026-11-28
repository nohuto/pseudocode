/*
 * XREFs of Ipv6pGetTosFromHeader @ 0x1C007A650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pGetTosFromHeader(_DWORD *a1)
{
  return 16 * *a1 + ((*a1 >> 12) & 0xF);
}
