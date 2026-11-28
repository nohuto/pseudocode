/*
 * XREFs of IsUserAnAdmin @ 0x1801FF760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsUserAnAdmin()
{
  return SHTestTokenMembership(0LL, 0x220u);
}
