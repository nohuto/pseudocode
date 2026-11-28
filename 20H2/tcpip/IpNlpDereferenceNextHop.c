/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C0074870
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0013EE0 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C008F7A0 (WfpAleStreamLayerChanged.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C008FC04 (IppInspectAcquireNexthopInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C0126A18 (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0138740 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C017B6D8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0074910 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupNeighbor @ 0x1C0079F30 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C0087CB8 (IppCleanupLocalAddress.c)
 */

__int64 __fastcall IpNlpDereferenceNextHop(unsigned int *a1)
{
  __int64 result; // rax
  int v2; // edx
  __int64 v3; // r8
  unsigned int LockArray_high; // eax
  int v5; // eax
  signed __int64 v6; // r9

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
  {
    if ( a1[6] == 3 )
    {
      return IppDereferenceLocalMulticastAddress(a1);
    }
    else
    {
      v3 = *((_QWORD *)a1 + 4);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(v3 + 20) == 64 )
        v5 = LockArray_high & 0x3F;
      else
        v5 = LockArray_high % *(_DWORD *)(v3 + 20);
      result = _InterlockedExchangeAdd64(
                 (volatile signed __int64 *)(*(_QWORD *)v3 + (unsigned int)(*(_DWORD *)(v3 + 16) * v5)),
                 0xFFFFFFFFFFFFFFFEuLL);
      if ( (result & 1) != 0 )
      {
        v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL);
        result = v6 - 2;
        if ( v6 == 2 )
          return IppCleanupLocalAddress(a1);
      }
    }
  }
  else if ( (_DWORD)result == 1701736521 )
  {
    v2 = a1[1];
    if ( v2 == 2 )
    {
      v2 = 2;
      if ( (*((_BYTE *)a1 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 344LL) + 56LL));
        v2 = a1[1];
      }
    }
    if ( v2 <= 0 )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1 + 1, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      return IppCleanupNeighbor(a1);
  }
  return result;
}
