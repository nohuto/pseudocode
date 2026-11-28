/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0194000
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C01505F0 (IpFlcUpdateInterface.c)
 *     Ipv6pStartAdvertising @ 0x1C0195920 (Ipv6pStartAdvertising.c)
 * Callees:
 *     Ipv6pMakeRouteKey @ 0x1C007EE90 (Ipv6pMakeRouteKey.c)
 *     IppDereferenceRoute @ 0x1C00A163C (IppDereferenceRoute.c)
 *     IppGetRouteKey @ 0x1C00A1BE0 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IppGetNextRoute @ 0x1C0158BB0 (IppGetNextRoute.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0195EF4 (Ipv6pUpdatePrefixBasedAddress.c)
 */

__int64 __fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1)
{
  char *v2; // r12
  __int64 result; // rax
  int v4; // r14d
  _BYTE *v5; // rsi
  char *v6; // r15
  __int64 v7; // rbx
  unsigned __int16 v8; // [rsp+38h] [rbp-59h] BYREF
  __int64 v9; // [rsp+40h] [rbp-51h]
  char v10[80]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v11[32]; // [rsp+98h] [rbp+7h] BYREF

  v9 = *a1;
  v2 = 0LL;
  result = IppGetNextRoute(v9, 0LL, 0, a1 + 2, 0LL);
  while ( 1 )
  {
    v7 = result;
    if ( !result )
      break;
    memset(v10, 0, 0x48uLL);
    v8 = 0;
    if ( (int)IppGetRouteKey(v7, (__int64)v10) < 0 )
    {
      v5 = 0LL;
      v6 = (char *)(a1 + 2);
      v4 = 0;
    }
    else
    {
      if ( *(__int64 **)(v7 + 48) == a1 )
        Ipv6pUpdatePrefixBasedAddress(v7, v10);
      Ipv6pMakeRouteKey(&v10[4], v10[20], 0LL, 0, (__int64)v11, &v8);
      v4 = v8;
      v5 = v11;
      v6 = &v10[40];
      v2 = &v10[56];
    }
    IppDereferenceRoute(v7);
    result = IppGetNextRoute(v9, (__int64)v5, v4, v6, v2);
    v2 = 0LL;
  }
  return result;
}
