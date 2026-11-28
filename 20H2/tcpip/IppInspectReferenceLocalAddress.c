/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C009A6A4
 * Callers:
 *     WfpAleSetBoundLocalAddress @ 0x1C009A664 (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C012F5B0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01338CC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0137630 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0137D70 (WfpAlePendOperation.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01C0EE0 (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0036770 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C003685C (IppFindCompartmentById.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084D78 (CarAcquireCacheAwareReference.c)
 *     IppFindLocalAddress @ 0x1C0084FF8 (IppFindLocalAddress.c)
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
