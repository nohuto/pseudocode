/*
 * XREFs of IppRouteRundown @ 0x1C01504F4
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00E86E0 (McGenControlCallbackV2.c)
 * Callees:
 *     IppProtocolRouteRundown @ 0x1C01500AC (IppProtocolRouteRundown.c)
 */

volatile signed __int32 *IppRouteRundown()
{
  volatile signed __int32 *result; // rax

  result = (volatile signed __int32 *)(unsigned int)_InterlockedExchangeAdd(&IpModuleStatus, 0);
  if ( (_DWORD)result )
  {
    if ( (_BYTE)Ipv4Global )
      result = IppProtocolRouteRundown((__int64)&Ipv4Global);
    if ( (_BYTE)Ipv6Global )
      return IppProtocolRouteRundown((__int64)&Ipv6Global);
  }
  return result;
}
