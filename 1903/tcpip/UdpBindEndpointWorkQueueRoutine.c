/*
 * XREFs of UdpBindEndpointWorkQueueRoutine @ 0x1C008CF00
 * Callers:
 *     UdpBindEndpoint @ 0x1C008CE54 (UdpBindEndpoint.c)
 * Callees:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x1C008CFBC (InetInspectBindEndpointRequest.c)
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
    KeWaitForSingleObject((PVOID)(v3 + 288), Executive, 0, 0, 0LL);
    v4 = InetInspectBindEndpointRequest(
           v3,
           (unsigned int)UdpBindEndpointRequestInspectComplete,
           v2,
           *(_QWORD *)(v3 + 64),
           v2 + 52,
           v2 + 88,
           v2 + 80);
    if ( v4 != 259 )
      UdpBindEndpointRequestInspectComplete(v2, v4, *(_BYTE *)(v2 + 80), (_OWORD *)(v2 + 52), *(_QWORD *)(v2 + 88));
  }
  while ( a1 );
}
