/*
 * XREFs of InetTransportDereferenceNsiClientContext @ 0x1C0001968
 * Callers:
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0001830 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     TcpDeregisterRetransmitTimeoutNotification @ 0x1C014A450 (TcpDeregisterRetransmitTimeoutNotification.c)
 * Callees:
 *     <none>
 */

void __fastcall InetTransportDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 808), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 800) + 16LL));
}
