/*
 * XREFs of Ipv6pDeferredAuthenticateRoutingHeader @ 0x1C01ADB80
 * Callers:
 *     <none>
 * Callees:
 *     IpSecAhProcessData @ 0x1C0248EFC (IpSecAhProcessData.c)
 */

__int64 __fastcall Ipv6pDeferredAuthenticateRoutingHeader(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  char v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v3 = *(_QWORD *)(a1 + 8);
  result = IpSecAhProcessData(v3, &v6, 1LL);
  if ( (int)result >= 0 )
    return IpSecAhProcessData(v3, a2 + 1, 8 * (unsigned int)*(unsigned __int8 *)(a2 + 1) + 7);
  return result;
}
