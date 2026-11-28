/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x1C0084B40
 * Callers:
 *     UdpBindEndpoint @ 0x1C0084A98 (UdpBindEndpoint.c)
 * Callees:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x1C0084BF4 (InetInspectBindEndpointRequest.c)
 */

void __fastcall UdpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // eax

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    KeWaitForSingleObject((PVOID)(v3 + 280), Executive, 0, 0, 0LL);
    v4 = InetInspectBindEndpointRequest(
           v3,
           (unsigned int)UdpBindEndpointRequestInspectComplete,
           v2,
           *(_QWORD *)(v3 + 64),
           v2 + 52,
           v2 + 88,
           v2 + 80);
    if ( v4 != 259 )
      UdpBindEndpointRequestInspectComplete(
        v2,
        v4,
        *(_BYTE *)(v2 + 80),
        (const SOCKADDR_IN6 *)(v2 + 52),
        *(_QWORD *)(v2 + 88));
  }
  while ( a1 );
}
