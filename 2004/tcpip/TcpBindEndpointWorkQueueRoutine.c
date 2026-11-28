/*
 * XREFs of TcpBindEndpointWorkQueueRoutine @ 0x1C01115A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007E318 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpRecentFailureTrace @ 0x1C0081560 (TcpRecentFailureTrace.c)
 *     InetInspectBindEndpointRequest @ 0x1C008B37C (InetInspectBindEndpointRequest.c)
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // r15
  SOCKADDR_IN6 *v5; // rsi
  __int16 v6; // cx
  int v7; // ebp
  KIRQL v8; // bl
  UCHAR v9; // al

  do
  {
    v2 = a1;
    v3 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 248), Executive, 0, 0, 0LL);
    v5 = (SOCKADDR_IN6 *)((char *)v2 + 52);
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v2 + 60)) )
    {
      v6 = *((_WORD *)v2 + 27);
      *((_DWORD *)v2 + 14) = *((_DWORD *)v2 + 18);
      v5->sin6_family = 2;
      *((_WORD *)v2 + 27) = v6;
      *(_QWORD *)((char *)v2 + 60) = 0LL;
      *((_BYTE *)v2 + 81) = 1;
    }
    v7 = InetInspectBindEndpointRequest(
           v4,
           (__int64)TcpBindEndpointRequestInspectComplete,
           v3,
           *(_QWORD *)(v4 + 72),
           (unsigned __int16 *)v2 + 26,
           (_QWORD *)(v3 + 88),
           (_BYTE *)(v3 + 80));
    if ( v7 < 0 )
    {
      v8 = KfRaiseIrql(2u);
      v9 = SOCKADDR_SIZE(v5->sin6_family);
      TcpRecentFailureTrace(v9, v5, 0, 0LL, *(struct _KPROCESS **)(v4 + 32), v7, 0, 2u);
      KeLowerIrql(v8);
    }
    if ( v7 != 259 )
      TcpBindEndpointRequestInspectComplete(v3, v7, *(_BYTE *)(v3 + 80), v5, *(_QWORD *)(v3 + 88));
  }
  while ( a1 );
}
