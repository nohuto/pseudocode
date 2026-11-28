/*
 * XREFs of GetPackageInfo @ 0x1800627E0
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageInfo2 @ 0x180062810 (GetPackageInfo2.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  return GetPackageInfo2((_DWORD)packageInfoReference, flags, 0, (_DWORD)bufferLength, (__int64)buffer, (__int64)count);
}
