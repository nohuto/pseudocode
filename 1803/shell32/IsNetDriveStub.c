/*
 * XREFs of IsNetDriveStub @ 0x1801E4BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall IsNetDriveStub(int iDrive)
{
  return IsNetDrive(iDrive);
}
