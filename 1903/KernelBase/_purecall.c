/*
 * XREFs of _purecall @ 0x180089EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void purecall()
{
  RaiseException(0xC0000002, 1u, 0, 0LL);
}
