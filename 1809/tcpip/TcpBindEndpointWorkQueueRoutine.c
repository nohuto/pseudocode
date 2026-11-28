/*
 * XREFs of TcpBindEndpointWorkQueueRoutine @ 0x1C0144B60
 * Callers:
 *     <none>
 * Callees:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
 *     InetInspectBindEndpointRequest @ 0x1C00AE3F0 (InetInspectBindEndpointRequest.c)
 */

void __fastcall TcpBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rbp
  unsigned __int16 *v5; // rsi
  __int16 v6; // cx
  int v7; // eax
  __int64 v8; // r8

  do
  {
    v2 = a1;
    v3 = (__int64)a1;
    a1 = (_QWORD *)*a1;
    v4 = v2[1];
    KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
    v5 = (unsigned __int16 *)v2 + 26;
    if ( *((_WORD *)v2 + 26) == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)((char *)v2 + 60)) )
    {
      v6 = *((_WORD *)v2 + 27);
      *((_DWORD *)v2 + 14) = *((_DWORD *)v2 + 18);
      *v5 = 2;
      *((_WORD *)v2 + 27) = v6;
      *(_QWORD *)((char *)v2 + 60) = 0LL;
      *((_BYTE *)v2 + 81) = 1;
    }
    v7 = InetInspectBindEndpointRequest(
           v4,
           (__int64)TcpBindEndpointRequestInspectComplete,
           v3,
           *(_QWORD *)(v4 + 72),
           v5,
           (_QWORD *)(v3 + 88),
           (_BYTE *)(v3 + 80));
    if ( v7 != 259 )
    {
      LOBYTE(v8) = *(_BYTE *)(v3 + 80);
      TcpBindEndpointRequestInspectComplete(v3, v7, v8, v5, *(_QWORD *)(v3 + 88));
    }
  }
  while ( a1 );
}
