/*
 * XREFs of GetCurrentPackageInfo @ 0x180062330
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo2 @ 0x180062360 (GetCurrentPackageInfo2.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  return GetCurrentPackageInfo2(flags, 0, (_DWORD)bufferLength, (_DWORD)buffer, (__int64)count);
}
