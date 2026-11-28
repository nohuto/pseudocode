/*
 * XREFs of IPSecDeleteInboundSa @ 0x1C021A1B8
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01740B0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C0219F60 (IPSecCreateLarvalInboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C021A3EC (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C021A7F4 (IPSecExpireInboundSa.c)
 *     IPSecInboundSaExpired @ 0x1C021AD50 (IPSecInboundSaExpired.c)
 *     IPsecDeleteInboundSaHashTableVisitor @ 0x1C02253A0 (IPsecDeleteInboundSaHashTableVisitor.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C02283B4 (IPSecInitiatorNegotiateSa.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C022C390 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0177370 (IPSecRemoveInboundSaFromTrafficIndex.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01788A0 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C0219DD4 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecStopTimerSa @ 0x1C021B724 (IPSecStopTimerSa.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C022483C (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C022495C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecTraceSaV4 @ 0x1C0229D64 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C022A04C (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteInboundSa(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    v2 = *a1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_3a04ebfc826638ae02c1fba12e4cbb1e_Traceguids);
      v2 = *a1;
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      return IPSecTraceSaV4();
    else
      return IPSecTraceSaV6();
  }
  else
  {
    if ( (*(_DWORD *)(*a1 + 112) & 0x40) != 0 )
    {
      _InterlockedDecrement(&dword_1C01E5C64);
      IPSecClearRekeyOriginalStateOnLarvalSaDeletion(*a1);
    }
    else
    {
      _InterlockedDecrement(&gIPSecGlobalStats);
    }
    _InterlockedIncrement(&dword_1C01E5C6C);
    v4 = *a1;
    IPSecRemoveInboundSaFromTrafficIndex(*a1);
    IPSecRemoveInboundSaFromLarvalIndex(v4);
    IPSecRemoveSAFromSPIIndex(v4);
    v5 = *a1;
    v6 = *(_QWORD *)(*a1 + 8);
    if ( v6 )
    {
      *(_QWORD *)(v6 + 8) = 0LL;
      v5 = *a1;
    }
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_DWORD *)(*a1 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x1000000LL, 8LL, a1, *a1 + 520);
    IPSecStopTimerSa(0x2000000LL, 9LL, a1, *a1 + 696);
    IPsecFindAndDeleteSaFromSaList(*a1, v7);
    return IPSecDeRefSa(2LL, (volatile signed __int32 **)a1);
  }
}
