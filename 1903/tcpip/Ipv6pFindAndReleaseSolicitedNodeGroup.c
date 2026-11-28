/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C01AB750
 * Callers:
 *     <none>
 * Callees:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0099928 (IppModifyMulticastGroupUnderLock.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009A134 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C0186EE8 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

char __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  UCHAR v3; // al
  __int64 MulticastAddressOnInterfaceUnderLock; // rbx
  IN6_ADDR v6; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(v2 + 36) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v6 = in6addr_solicitednodemulticastprefix;
    v6.u.Byte[13] = v3;
    v6.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (__int64)&v6);
    LOBYTE(v2) = 0;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock(MulticastAddressOnInterfaceUnderLock, 1, 0, 0, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      LOBYTE(v2) = IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
  return v2;
}
