/*
 * XREFs of Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0198570
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled @ 0x1C00A77EC (Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00A7EA4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     IN6_IS_ADDR_ANYCAST @ 0x1C0163BAC (IN6_IS_ADDR_ANYCAST.c)
 *     IppFindOrCreateLocalAddress @ 0x1C016572C (IppFindOrCreateLocalAddress.c)
 *     WPP_SF_D_IPV6_ @ 0x1C0199928 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall Ipv6pAddLinkLayerSuffixAddresses(__int64 a1, int a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // r8d
  int IsEnabled; // eax
  __int64 v11; // rcx
  __int64 v12; // [rsp+70h] [rbp-28h] BYREF
  IN6_ADDR a; // [rsp+78h] [rbp-20h] BYREF
  __int64 v14; // [rsp+88h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v12 = 0LL;
  a = 0LL;
  v5 = *(unsigned __int8 *)(v2 + 11);
  if ( *(_DWORD *)(v2 + 20) == 24 )
    return 0LL;
  if ( (unsigned int)Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled() )
  {
    result = Ipv6pGenerateLinkLayerSuffixAddress(a1, &in6addr_linklocalprefix, 0x40u, a2, &a);
    if ( (int)result < 0 )
      return result;
  }
  else
  {
    v7 = v5 >> 3;
    memmove(&a, &in6addr_linklocalprefix, 16 - v7);
    memmove((char *)&v14 - v7, (const void *)(a1 + 536), (unsigned int)v7);
  }
  if ( IN6_IS_ADDR_ANYCAST(&a) )
    return 0LL;
  v8 = IppFindOrCreateLocalAddress(*(_QWORD *)(*(_QWORD *)a1 + 40LL), &a, 1, a1, 36, -1, -1, 64, 1, 0LL, 0, 0LL, &v12);
  if ( v8 >= 0 )
  {
    IsEnabled = Feature_Servicing_IPv6ConformanceSlaac__private_IsEnabled();
    v11 = v12;
    if ( IsEnabled )
      *(_DWORD *)(v12 + 140) = a2;
    *(IN6_ADDR *)(a1 + 556) = a;
    IppDereferenceLocalAddress(v11);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_D_IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11, v9, *(_DWORD *)(a1 + 8), (__int64)&a);
  }
  return (unsigned int)v8;
}
