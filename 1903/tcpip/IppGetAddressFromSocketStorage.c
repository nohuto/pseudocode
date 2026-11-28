/*
 * XREFs of IppGetAddressFromSocketStorage @ 0x1C0183D80
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006DD70 (IpNlpSetSessionInfo.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall IppGetAddressFromSocketStorage(_WORD *a1)
{
  _WORD *result; // rax

  result = a1 + 2;
  if ( *a1 != 2 )
    return a1 + 4;
  return result;
}
