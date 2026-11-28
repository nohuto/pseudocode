/*
 * XREFs of GetCurrentPackagePath @ 0x180072B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetCurrentPackagePath(UINT32 *pathLength, PWSTR path)
{
  return GetCurrentPackagePath2(0LL, pathLength, path);
}
