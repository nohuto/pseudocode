/*
 * XREFs of IppInspectFragmentIn @ 0x1C0125E1C
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1C0191B08 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019AC68 (Ipv6pReceiveFragment.c)
 * Callees:
 *     ShimIpFragmentInV4 @ 0x1C0126520 (ShimIpFragmentInV4.c)
 *     ShimIpFragmentInV6 @ 0x1C012679C (ShimIpFragmentInV6.c)
 */

__int64 __fastcall IppInspectFragmentIn(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int16 a9,
        int a10,
        __int64 a11)
{
  __int64 result; // rax

  if ( a1 )
    result = ShimIpFragmentInV6(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  else
    result = ShimIpFragmentInV4(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return result;
}
