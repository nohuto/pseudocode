/*
 * XREFs of _purecall @ 0x18007AE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void purecall()
{
  RaiseException(0xC0000002, 1u, 0, 0LL);
}
