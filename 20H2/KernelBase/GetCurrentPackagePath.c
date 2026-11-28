/*
 * XREFs of GetCurrentPackagePath @ 0x18007A310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetCurrentPackagePath(UINT32 *pathLength, PWSTR path)
{
  return GetCurrentPackagePath2(0LL, pathLength, path);
}
