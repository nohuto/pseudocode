/*
 * XREFs of GetCurrentPackageInfo @ 0x1800603A0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x1800603E0 (GetCurrentPackageInfo3.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  LONG result; // eax

  result = GetCurrentPackageInfo3(flags, 0, (int)bufferLength, (int)buffer, count);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
