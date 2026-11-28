/*
 * XREFs of IsUserAnAdmin @ 0x18024E130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsUserAnAdmin()
{
  return SHTestTokenMembership(0LL, 0x220u);
}
