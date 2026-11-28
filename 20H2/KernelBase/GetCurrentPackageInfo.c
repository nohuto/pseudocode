/*
 * XREFs of GetCurrentPackageInfo @ 0x18000CB10
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x18000CB50 (GetCurrentPackageInfo3.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  LONG result; // eax

  result = GetCurrentPackageInfo3(flags, 0, (_DWORD)bufferLength, (_DWORD)buffer, count);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
