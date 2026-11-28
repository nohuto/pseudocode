/*
 * XREFs of IpNlpReferenceNextHop @ 0x1C0027890
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0030F6C (IppProcessPhysicalInterfaceRequest.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0125F34 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IpNlpReferenceNextHop(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
    return CarAcquireCacheAwareReference(*((_QWORD *)a1 + 4), 1LL);
  if ( (_DWORD)result == 1701736521 )
    _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  return result;
}
