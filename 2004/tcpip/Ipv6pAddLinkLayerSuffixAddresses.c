/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0197880
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0162F3C (IN6_IS_ADDR_ANYCAST.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01649A8 (IppFindOrCreateLocalAddress.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0198BF8 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rbx
  int v4; // ebx
  int v5; // r8d
  __int64 v7; // rcx
  __int64 v8; // [rsp+70h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp-20h] BYREF
  __int64 v10; // [rsp+88h] [rbp-10h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  a = 0LL;
  if ( *(_DWORD *)(v1 + 20) == 24 )
    return 0LL;
  v3 = *(unsigned __int8 *)(v1 + 11) >> 3;
  memmove(&a, &in6addr_linklocalprefix, 16 - v3);
  memmove((char *)&v10 - v3, (const void *)(a1 + 536), (unsigned int)v3);
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  v4 = IppFindOrCreateLocalAddress(*(_QWORD *)(*(_QWORD *)a1 + 40LL), &a, 1, a1, 36, -1, -1, 64, 1, 0LL, 0, 0LL, &v8);
  if ( v4 >= 0 )
  {
    v7 = v8;
    *(IN6_ADDR *)(a1 + 556) = a;
    IppDereferenceLocalAddress(v7);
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
