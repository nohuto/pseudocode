/*
 * XREFs of IsNetDrive @ 0x18025A230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall IsNetDrive(int iDrive)
{
  return SHCORE_175(iDrive);
}
