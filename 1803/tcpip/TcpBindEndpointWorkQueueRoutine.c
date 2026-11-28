/*
 * XREFs of TcpBindEndpointWorkQueueRoutine @ 0x1C0107310
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x1C0084BF4 (InetInspectBindEndpointRequest.c)
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int16 v4; // cx
  int v5; // eax

  do
  {
    v2 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 8);
    KeWaitForSingleObject((PVOID)(v3 + 232), Executive, 0, 0, 0LL);
    if ( *(_WORD *)(v2 + 52) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v2 + 60)) )
    {
      v4 = *(_WORD *)(v2 + 54);
      *(_DWORD *)(v2 + 56) = *(_DWORD *)(v2 + 72);
      *(_WORD *)(v2 + 52) = 2;
      *(_WORD *)(v2 + 54) = v4;
      *(_QWORD *)(v2 + 60) = 0LL;
      *(_BYTE *)(v2 + 81) = 1;
    }
    v5 = InetInspectBindEndpointRequest(
           v3,
           (__int64)TcpBindEndpointRequestInspectComplete,
           v2,
           *(_QWORD *)(v3 + 72),
           (unsigned __int16 *)(v2 + 52),
           (_QWORD *)(v2 + 88),
           (_BYTE *)(v2 + 80));
    if ( v5 != 259 )
      TcpBindEndpointRequestInspectComplete(v2, v5, *(_BYTE *)(v2 + 80), (_BYTE *)(v2 + 52), *(_QWORD *)(v2 + 88));
  }
  while ( a1 );
}
