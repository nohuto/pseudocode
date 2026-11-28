/*
 * XREFs of IppStartRouterDiscovery @ 0x1C00A78A8
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00A23E8 (IppReconnectSubInterface.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C00A3D64 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A4074 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x1C00CFF54 (IppCreateSubInterface.c)
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C0177188 (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppHandlePrefixSharingChanged @ 0x1C01776B0 (IppHandlePrefixSharingChanged.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C01781AC (IppRegenerateLinkLayerSuffixAddresses.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01A67C4 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C01A7180 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01A7220 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00A63A4 (IppScheduleActiveReferenceProcessing.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

void __fastcall IppStartRouterDiscovery(__int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 *i; // rsi
  unsigned int v6; // eax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_2393b3a037723d82c3f131c0b16f7bb6_Traceguids);
  }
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
    IppScheduleActiveReferenceProcessing(a1, 0LL, 0, 1, 2);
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
