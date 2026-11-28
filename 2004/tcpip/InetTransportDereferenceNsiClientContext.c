/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x1C011691C
 * Callers:
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x1C0116960 (TcpDeregisterRetransmitTimeoutNotification.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0116B20 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
