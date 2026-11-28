/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00DB0F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C00DB250 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00E4FEC (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     WPP_SF_D_IPV6_ @ 0x1C018AC60 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // [rsp+70h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp-20h] BYREF

  a = (IN6_ADDR)0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) == 24 )
    return 0LL;
  LOBYTE(a3) = 64;
  result = Ipv6pGenerateLinkLayerSuffixAddress(a1, &in6addr_linklocalprefix, a3, a2, &a);
  if ( (int)result < 0 )
    return result;
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  v6 = IppFindOrCreateLocalAddress(*(_QWORD *)(*(_QWORD *)a1 + 40LL), &a, 1, a1, 36, -1, -1, 64, 1, 0LL, 0, 0LL, &v8);
  if ( v6 >= 0 )
  {
    v7 = v8;
    *(_DWORD *)(v8 + 140) = a2;
    *(IN6_ADDR *)(a1 + 548) = a;
    IppDereferenceLocalAddress(v7);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_20ff9db01f153dd40fa376195d66f090_Traceguids,
      *(_DWORD *)(a1 + 8),
      (__int64)&a);
  }
  return (unsigned int)v6;
}
