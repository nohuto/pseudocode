/*
 * XREFs of IppDereferenceEchoRequest @ 0x1C009B220
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0001010 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0001CFC (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C0001FB0 (Ipv6SendEchoRequestComplete.c)
 *     IppEchoRequestSetTimeout @ 0x1C0064938 (IppEchoRequestSetTimeout.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00C9DAC (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00D27B0 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00D2868 (Ipv4SetEchoRequestCreate.c)
 *     IppCleanupEchoRequestManager @ 0x1C0196130 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0196370 (IppNotificationTimeoutRoutine.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 */

void __fastcall IppDereferenceEchoRequest(PVOID P)
{
  int v2; // edi

  v2 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)P + 7) + 40LL) + 24LL);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    IppDereferenceCompartment(*((PVOID *)P + 7));
    ExFreePoolWithTag(P, v2 != 0 ? 543503945 : 543503433);
  }
}
