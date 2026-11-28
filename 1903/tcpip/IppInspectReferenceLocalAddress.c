/*
 * XREFs of IppInspectReferenceLocalAddress @ 0x1C00909A8
 * Callers:
 *     WfpAleSetBoundLocalAddress @ 0x1C0090968 (WfpAleSetBoundLocalAddress.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C00B4D04 (WfpIpAddressCheckAndAdd.c)
 *     WfpAleFindAndAcquireTcb @ 0x1C015C600 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0160838 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleCompleteOperation @ 0x1C0164360 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C01649D0 (WfpAlePendOperation.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 *     IppFindLocalAddress @ 0x1C00BF9EC (IppFindLocalAddress.c)
 */

signed __int64 __fastcall IppInspectReferenceLocalAddress(int a1, __int64 a2, __int64 a3)
{
  signed __int64 result; // rax
  char *v6; // rcx
  void *v7; // rsi
  __int64 LocalAddress; // rdi

  if ( *(_QWORD *)a3 )
    return CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a3 + 32LL), 1);
  v6 = Ipv4Global;
  if ( a1 )
    v6 = Ipv6Global;
  result = IppFindCompartmentById(v6, a2);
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
