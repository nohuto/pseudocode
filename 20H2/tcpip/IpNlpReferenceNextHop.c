/*
 * XREFs of IpNlpReferenceNextHop @ 0x1C007BFB0
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081CAC (IppProcessPhysicalInterfaceRequest.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127494 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012DAE0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IpNlpReferenceNextHop(unsigned int *a1)
{
  signed __int64 result; // rax
  __int64 v2; // r8
  unsigned int LockArray_high; // eax
  int v4; // eax

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
  {
    v2 = *((_QWORD *)a1 + 4);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v2 + 20) == 64 )
      v4 = LockArray_high & 0x3F;
    else
      v4 = LockArray_high % *(_DWORD *)(v2 + 20);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v2 + (unsigned int)(*(_DWORD *)(v2 + 16) * v4)),
               2uLL);
    if ( (result & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 2uLL);
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  }
  return result;
}
