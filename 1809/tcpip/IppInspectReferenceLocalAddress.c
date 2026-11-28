/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00D7450
 * Callers:
 *     WfpAlepAuthorizePortByFamily @ 0x1C004E73C (WfpAlepAuthorizePortByFamily.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00CBDF4 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C00D7410 (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C015AB70 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C015EA3C (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C01624C0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0162BD0 (WfpAlePendOperation.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     CarAcquireCacheAwareReference @ 0x1C00994F8 (CarAcquireCacheAwareReference.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     IppFindLocalAddress @ 0x1C0185020 (IppFindLocalAddress.c)
 */

volatile signed __int32 *__fastcall IppInspectReferenceLocalAddress(int a1, int a2, __int64 a3)
{
  volatile signed __int32 *result; // rax
  char *v6; // rcx
  volatile signed __int32 *v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *(_QWORD *)a3 )
    return (volatile signed __int32 *)CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a3 + 32LL), 1);
  v6 = Ipv4Global;
  if ( a1 )
    v6 = Ipv6Global;
  result = IppFindCompartmentById((__int64)v6, a2);
  v7 = result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = (volatile signed __int32 *)IppDereferenceCompartment((PVOID)v7);
    if ( LocalAddress )
      *(_QWORD *)a3 = LocalAddress;
  }
  return result;
}
