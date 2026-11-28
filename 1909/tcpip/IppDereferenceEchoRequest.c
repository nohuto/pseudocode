/*
 * XREFs of IppDereferenceEchoRequest @ 0x1C00BF0B0
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C006E3C8 (IppEchoRequestSetTimeout.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BED80 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C00BF040 (Ipv4SendEchoRequestComplete.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00CD940 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     IppCleanupEchoRequestManager @ 0x1C01972C0 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0197500 (IppNotificationTimeoutRoutine.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C01AA020 (Ipv6SendEchoRequestComplete.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C01AA1F0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01ADBD8 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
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
