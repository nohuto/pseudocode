/*
 * XREFs of CarReleaseCacheAwareReference @ 0x1C00816D4
 * Callers:
 *     IppJoinPath @ 0x1C0070F00 (IppJoinPath.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C007DBE0 (IpFlcReceivePreValidatedPackets.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009B804 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BCDF0 (Ipv4GetAllPathParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00BD100 (IppFillPathRodUnderLock.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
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
