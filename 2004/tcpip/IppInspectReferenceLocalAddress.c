/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00936C4
 * Callers:
 *     WfpAleSetBoundLocalAddress @ 0x1C0093684 (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C012EAF0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0132DFC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0136B50 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0137290 (WfpAlePendOperation.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C00F0 (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0029CDC (IppFindCompartmentById.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IppFindLocalAddress @ 0x1C007C8C0 (IppFindLocalAddress.c)
 */

signed __int64 __fastcall IppInspectReferenceLocalAddress(int a1, unsigned int a2, __int64 *a3)
{
  signed __int64 result; // rax
  char *v6; // rcx
  void *v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *a3 )
    return CarAcquireCacheAwareReference(*(_QWORD *)(*a3 + 32), 1);
  v6 = Ipv4Global;
  if ( a1 )
    v6 = Ipv6Global;
  result = IppFindCompartmentById((__int64)v6, a2);
  v7 = (void *)result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = IppDereferenceCompartment(v7);
    if ( LocalAddress )
      *a3 = LocalAddress;
  }
  return result;
}
