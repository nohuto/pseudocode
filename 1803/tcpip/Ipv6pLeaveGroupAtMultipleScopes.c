/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0188C5C
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0188B94 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pUnAddressInterface @ 0x1C0188EE0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C015AAD4 (IppFindAndDereferenceMulticastGroup.c)
 */

__int64 __fastcall Ipv6pLeaveGroupAtMultipleScopes(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  __int64 result; // rax
  IN6_ADDR i; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  for ( i = in6addr_allnodesonlink; v3 <= a3; ++v3 )
  {
    if ( v3 > 14 )
      break;
    i.u.Byte[1] = v3 | i.u.Byte[1] & 0xF0;
    result = IppFindAndDereferenceMulticastGroup(a1, (__int64)&i);
  }
  return result;
}
