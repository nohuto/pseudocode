/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0188650
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0089BC0 (IppModifyMulticastGroupUnderLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C015ABF8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  UCHAR v3; // al
  __int64 MulticastAddressOnInterfaceUnderLock; // rbx
  IN6_ADDR v5; // [rsp+40h] [rbp-28h] BYREF

  result = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(result + 36) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v5 = in6addr_solicitednodemulticastprefix;
    v5.u.Byte[13] = v3;
    v5.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (__int64)&v5);
    result = 0LL;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock(MulticastAddressOnInterfaceUnderLock, 1, 0, 0, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      return IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
  return result;
}
