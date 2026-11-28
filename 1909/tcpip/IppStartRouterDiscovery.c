/*
 * XREFs of IppStartRouterDiscovery @ 0x1C009DD64
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C009770C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0098C44 (IppCommitSetAllInterfaceParameters.c)
 *     IppReconnectSubInterface @ 0x1C009D2C8 (IppReconnectSubInterface.c)
 *     IppCreateSubInterface @ 0x1C00C4C98 (IppCreateSubInterface.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C01785A8 (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0178C80 (IppHandlePrefixSharingChanged.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01797A8 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01A7F30 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C01A8910 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01A8980 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C00653B0 (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C009A238 (IppScheduleActiveReferenceProcessing.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 *i; // rsi
  unsigned int v6; // eax

  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a1 + 400) & 2) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
    {
      v4 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v4 = 1;
      *(_DWORD *)(a1 + 484) = v4;
      *(_DWORD *)(a1 + 480) = 3;
      IppTimerUpdateNextExpirationTick(v2, v4);
    }
    else
    {
      *(_DWORD *)(a1 + 484) = 0;
      *(_DWORD *)(a1 + 480) = 0;
    }
    *(_DWORD *)(a1 + 488) = v2 - 6;
  }
  else
  {
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0LL, 1, 2);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 2) != 0 )
    {
      v3 = v2 + 1;
      if ( (_DWORD)v2 == -1 )
        v3 = 1;
      *(_DWORD *)(a1 + 484) = v3;
      *(_DWORD *)(a1 + 480) = 3;
      IppTimerUpdateNextExpirationTick(v2, v3);
    }
    else
    {
      for ( i = *(__int64 **)(a1 + 464); i != (__int64 *)(a1 + 464); i = (__int64 *)*i )
      {
        v6 = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          v6 = 1;
        *((_DWORD *)i + 5) = v6;
        *((_DWORD *)i + 4) = 3;
        IppTimerUpdateNextExpirationTick(v2, v6);
      }
    }
    *(_BYTE *)(a1 + 488) = 0;
  }
}
