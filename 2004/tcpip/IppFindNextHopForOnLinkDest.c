/*
 * XREFs of IppFindNextHopForOnLinkDest @ 0x1C00570A4
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002C620 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00571B4 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C005A448 (IppFindDefaultInterfaceForZone.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppFindNextHopForOnLinkDest(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  unsigned int v7; // edi
  __int64 DefaultInterfaceForZone; // rax
  void *v13; // rsi
  __int64 v14; // rax
  void *v15; // rbx
  __int64 NeighborWithoutTypeAtDpc; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx

  v7 = 0;
  if ( !*a5 )
  {
    DefaultInterfaceForZone = IppFindDefaultInterfaceForZone(a1, a3 ^ (a3 ^ scopeid_unspecified.Value) & 0xFFFFFFF);
    v13 = (void *)DefaultInterfaceForZone;
    if ( DefaultInterfaceForZone )
    {
      *a5 = IppFindOrCreateNeighborWithoutTypeAtDpc(DefaultInterfaceForZone, 0LL, a2);
      IppDereferenceInterface(v13);
      if ( !*a5 )
        return (unsigned int)-1073741670;
    }
  }
  if ( !*a6 )
  {
    if ( (a3 & 0xFFFFFFF) != 0 )
    {
      v14 = IppFindDefaultInterfaceForZone(a1, a3);
      v15 = (void *)v14;
      if ( v14 )
      {
        *a6 = IppFindOrCreateNeighborWithoutTypeAtDpc(v14, 0LL, a2);
        IppDereferenceInterface(v15);
        if ( !*a6 )
          return (unsigned int)-1073741670;
      }
    }
    else
    {
      v18 = *a5;
      if ( *a5 )
      {
        if ( *(_DWORD *)v18 == 1634496585 )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 32), 1LL);
        }
        else if ( *(_DWORD *)v18 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 4));
        }
        *a6 = *a5;
      }
    }
  }
  if ( !*a7 )
  {
    if ( a4 )
    {
      NeighborWithoutTypeAtDpc = IppFindOrCreateNeighborWithoutTypeAtDpc(a4, 0LL, a2);
      *a7 = NeighborWithoutTypeAtDpc;
      if ( NeighborWithoutTypeAtDpc )
        return v7;
      return (unsigned int)-1073741670;
    }
    v19 = *a6;
    if ( *a6 )
    {
      if ( *(_DWORD *)v19 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v19 + 32), 1LL);
      }
      else if ( *(_DWORD *)v19 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 4));
      }
      *a7 = *a6;
    }
  }
  return v7;
}
