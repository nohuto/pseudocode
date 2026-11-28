/*
 * XREFs of IppFindNextHopAndSource @ 0x1C008DA3C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppValidatePathUnderLock @ 0x1C008747C (IppValidatePathUnderLock.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0164730 (IpIpsProviderSendIcmpError.c)
 *     Ipv4SetAllRouteParameters @ 0x1C017D900 (Ipv4SetAllRouteParameters.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        __int64 a1,
        __int64 a2,
        IN6_ADDR *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        _DWORD *a10)
{
  KIRQL v14; // di
  unsigned int NextHopAndSourceAtDpc; // ebx
  __int64 v17; // [rsp+28h] [rbp-30h]

  v14 = KfRaiseIrql(2u);
  NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(a1, a2, a3, a4, a5, v17, a7, a8, a9, a10);
  KeLowerIrql(v14);
  return NextHopAndSourceAtDpc;
}
