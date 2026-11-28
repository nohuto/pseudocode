/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00CF670
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00BB08C (IppFindOrCreateLocalAddress.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C00CF790 (IN6_IS_ADDR_ANYCAST.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     WPP_SF_D_IPV6_ @ 0x1C01AB2F4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // ebx
  int v5; // r8d
  __int64 v6; // rcx
  __int64 v8; // [rsp+38h] [rbp-60h]
  __int64 v9; // [rsp+70h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp-20h] BYREF
  __int64 v11; // [rsp+88h] [rbp-10h] BYREF

  a = (IN6_ADDR)0LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v2 + 20) == 24 )
    return 0LL;
  v3 = *(unsigned __int8 *)(v2 + 11) >> 3;
  memmove(&a, &in6addr_linklocalprefix, 16 - v3);
  memmove((char *)&v11 - v3, (const void *)(a1 + 528), (unsigned int)v3);
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  LODWORD(v8) = 64;
  v4 = IppFindOrCreateLocalAddress(*(_QWORD *)(*(_QWORD *)a1 + 40LL), &a, 1, a1, 36, -1, -1, v8, 1, 0LL, 0, 0LL, &v9);
  if ( v4 >= 0 )
  {
    v6 = v9;
    *(IN6_ADDR *)(a1 + 548) = a;
    IppDereferenceLocalAddress(v6);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v5, *(_DWORD *)(a1 + 8), (__int64)&a);
  }
  return (unsigned int)v4;
}
