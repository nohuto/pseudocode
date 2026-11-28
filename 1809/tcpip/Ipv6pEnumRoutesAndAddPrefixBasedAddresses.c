/*
 * XREFs of Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A57F4
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C00D4BD0 (IpFlcUpdateInterface.c)
 *     Ipv6pStartAdvertising @ 0x1C01A7180 (Ipv6pStartAdvertising.c)
 * Callees:
 *     Ipv6pMakeRouteKey @ 0x1C008CE30 (Ipv6pMakeRouteKey.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppGetNextRoute @ 0x1C017B1FC (IppGetNextRoute.c)
 *     IppGetRouteKey @ 0x1C017B42C (IppGetRouteKey.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C01A7A6C (Ipv6pUpdatePrefixBasedAddress.c)
 */

volatile signed __int32 *__fastcall Ipv6pEnumRoutesAndAddPrefixBasedAddresses(__int64 *a1)
{
  volatile signed __int32 *result; // rax
  int v3; // r14d
  _BYTE *v4; // rsi
  char *v5; // r15
  char *v6; // r12
  __int64 v7; // rbx
  unsigned __int16 v8; // [rsp+38h] [rbp-59h] BYREF
  __int64 v9; // [rsp+40h] [rbp-51h]
  _BYTE v10[4]; // [rsp+48h] [rbp-49h] BYREF
  char v11[36]; // [rsp+4Ch] [rbp-45h] BYREF
  char v12; // [rsp+70h] [rbp-21h] BYREF
  char v13; // [rsp+80h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+98h] [rbp+7h] BYREF

  v9 = *a1;
  for ( result = IppGetNextRoute(v9, 0LL, 0, a1 + 2, 0LL); ; result = IppGetNextRoute(v9, (__int64)v4, v3, v5, v6) )
  {
    v7 = (__int64)result;
    if ( !result )
      break;
    if ( (int)IppGetRouteKey((__int64)result, (__int64)v10) < 0 )
    {
      v4 = 0LL;
      v5 = (char *)(a1 + 2);
      v3 = 0;
      v6 = 0LL;
    }
    else
    {
      if ( *(__int64 **)(v7 + 48) == a1 )
        Ipv6pUpdatePrefixBasedAddress(v7, v10);
      Ipv6pMakeRouteKey(v11, v11[16], 0LL, 0, v14, &v8);
      v3 = v8;
      v4 = v14;
      v5 = &v12;
      v6 = &v13;
    }
    IppDereferenceRoute(v7);
  }
  return result;
}
