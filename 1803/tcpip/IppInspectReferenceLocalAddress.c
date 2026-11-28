/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C008D5DC
 * Callers:
 *     WfpAleSetBoundLocalAddress @ 0x1C008D59C (WfpAleSetBoundLocalAddress.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C01277D0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C012B5EC (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C012F0A0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C012F7D0 (WfpAlePendOperation.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C01A8768 (WfpIpAddressCheckAndAdd.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     IppFindLocalAddress @ 0x1C015AB28 (IppFindLocalAddress.c)
 */

signed __int64 __fastcall IppInspectReferenceLocalAddress(int a1, __int64 a2, __int64 a3)
{
  signed __int64 result; // rax
  int *v6; // rcx
  void *v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *(_QWORD *)a3 )
    return CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a3 + 32LL), 1);
  v6 = &Ipv4Global;
  if ( a1 )
    v6 = &Ipv6Global;
  result = IppFindCompartmentById((__int64)v6, a2, (__int64)&Ipv6Global);
  v7 = (void *)result;
  if ( result )
  {
    LocalAddress = IppFindLocalAddress(result, a3);
    result = IppDereferenceCompartment(v7);
    if ( LocalAddress )
      *(_QWORD *)a3 = LocalAddress;
  }
  return result;
}
