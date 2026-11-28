/*
 * XREFs of IppComputeCurrentTickCount @ 0x1C0064F38
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     Ipv6pInitializeRouterContext @ 0x1C01A6320 (Ipv6pInitializeRouterContext.c)
 * Callees:
 *     <none>
 */

unsigned __int64 IppComputeCurrentTickCount()
{
  __int64 v0; // rdx

  v0 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  return (v0 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v0) >> 1)) >> 8;
}
