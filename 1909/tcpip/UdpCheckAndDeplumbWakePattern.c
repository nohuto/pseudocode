/*
 * XREFs of UdpCheckAndDeplumbWakePattern @ 0x1C014EA58
 * Callers:
 *     UdpBindEndpointInspectComplete @ 0x1C001C660 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014EAB0 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetWakeReleasePort @ 0x1C01C0268 (InetWakeReleasePort.c)
 */

void __fastcall UdpCheckAndDeplumbWakePattern(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r9

  if ( (*(_DWORD *)(a1 + 20) & 0x10000) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    LODWORD(v3) = 0;
    if ( v2 )
      v3 = *(_QWORD *)(v2 + 8);
    InetWakeReleasePort(
      *(unsigned __int16 *)(a1 + 128),
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 104),
      v3,
      (__int64)UdpWakePortPool);
    *(_DWORD *)(a1 + 20) &= 0xFFFCFFFF;
  }
}
