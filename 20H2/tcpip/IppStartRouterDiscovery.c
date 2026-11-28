/*
 * XREFs of IppStartRouterDiscovery @ 0x1C008DC34
 * Callers:
 *     IppReconnectSubInterface @ 0x1C008B4E0 (IppReconnectSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008BB00 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008BE04 (IppCommitSetAllInterfaceParameters.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C01512EC (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppCreateSubInterface @ 0x1C015238C (IppCreateSubInterface.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0152BE8 (IppHandlePrefixSharingChanged.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0153DC0 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0194EFC (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0195920 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0195990 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0087F0C (IppScheduleActiveReferenceProcessing.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 *i; // rsi
  unsigned int v6; // eax

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 408) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
    {
      v4 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v4 = 1;
      *(_DWORD *)(a1 + 492) = v4;
      *(_DWORD *)(a1 + 488) = 3;
      IppTimerUpdateNextExpirationTick(v2, v4);
    }
    else
    {
      *(_DWORD *)(a1 + 492) = 0;
      *(_DWORD *)(a1 + 488) = 0;
    }
    *(_DWORD *)(a1 + 496) = v2 - 6;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0LL, 1, 2);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) != 0 )
    {
      v3 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v3 = 1;
      *(_DWORD *)(a1 + 492) = v3;
      *(_DWORD *)(a1 + 488) = 3;
      IppTimerUpdateNextExpirationTick(v2, v3);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 472); i != (__int64 *)(a1 + 472); i = (__int64 *)*i )
      {
        v6 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          v6 = 1;
        *((_DWORD *)i + 5) = v6;
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v6);
      }
    }
    *(_BYTE *)(a1 + 496) = 0;
  }
}
