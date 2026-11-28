/*
 * XREFs of CarReleaseCacheAwareReference @ 0x1C0080724
 * Callers:
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007CD50 (IpFlcReceivePreValidatedPackets.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009A134 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BAEB0 (Ipv4GetAllPathParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00BB1C0 (IppFillPathRodUnderLock.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 * Callees:
 *     <none>
 */

char __fastcall CarReleaseCacheAwareReference(__int64 a1)
{
  char result; // al

  result = 1;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)a1
                                    + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
    || _InterlockedAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
  {
    return 0;
  }
  return result;
}
