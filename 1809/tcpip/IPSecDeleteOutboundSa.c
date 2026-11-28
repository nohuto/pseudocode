/*
 * XREFs of IPSecDeleteOutboundSa @ 0x1C023B9A0
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023AD54 (IPSecAddOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C023BA88 (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C023BE9C (IPSecExpireInboundSa.c)
 *     IPsecDeleteOutboundSaHashTableVisitor @ 0x1C0246410 (IPsecDeleteOutboundSaHashTableVisitor.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C019F478 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 *     IPSecStopTimerSa @ 0x1C023CE10 (IPSecStopTimerSa.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0245818 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecTraceSaV4 @ 0x1C024A988 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024AC70 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecDeleteOutboundSa(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx

  if ( *(_DWORD *)(*a1 + 116) == 5 )
  {
    v2 = *a1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_ad5d2bbd4a1434b04581e9a51c353d16_Traceguids);
      v2 = *a1;
    }
    if ( *(_DWORD *)(v2 + 120) == 4 )
      return IPSecTraceSaV4();
    else
      return IPSecTraceSaV6();
  }
  else
  {
    IPSecRemoveOutboundSaFromTrafficIndex(*a1);
    v4 = *a1;
    v5 = *(_QWORD *)(*a1 + 8);
    if ( v5 )
    {
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(*a1 + 8) = 0LL;
      v4 = *a1;
    }
    v6 = v4;
    if ( (*(_DWORD *)(v4 + 504) & 0x100) != 0 && *(_DWORD *)(v4 + 116) == 3 )
    {
      _InterlockedDecrement(&dword_1C0202B74);
      v6 = *a1;
    }
    *(_DWORD *)(v6 + 116) = 5;
    IPSecStopTimerSa(0x800000LL, 7LL, a1, *a1 + 520);
    IPsecFindAndDeleteSaFromSaList(*a1, v7);
    return IPSecDeRefSa(v8, (volatile signed __int32 **)a1);
  }
}
