/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C007CBB0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C0051EB8 (WfpIsOffloadPossibleEx.c)
 *     WfpAleStreamLayerChanged @ 0x1C00894E0 (WfpAleStreamLayerChanged.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C00898B4 (IppInspectAcquireNexthopInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01563C4 (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01653A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0197118 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupNeighbor @ 0x1C0092CE4 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C009C530 (IppCleanupLocalAddress.c)
 */

__int64 __fastcall IpNlpDereferenceNextHop(unsigned int *a1)
{
  __int64 result; // rax
  int v2; // edx
  __int64 v3; // r9
  signed __int64 v4; // rdx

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
      result = _InterlockedExchangeAdd64(
                 (volatile signed __int64 *)(*(_QWORD *)v3
                                           + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                          * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
                 0xFFFFFFFFFFFFFFFEuLL);
      if ( (result & 1) != 0 )
      {
        v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL);
        result = v4 - 2;
        if ( v4 == 2 )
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
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 336LL) + 56LL));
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
