/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x18001DD3C
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800051F0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 * Callees:
 *     <none>
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
