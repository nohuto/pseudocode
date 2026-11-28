/*
 * XREFs of TcpNlClientLocalAddressChange @ 0x1C0092C20
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpDeleteTcbWithSource @ 0x1C00C97F0 (TcpDeleteTcbWithSource.c)
 *     WPP_SF__SOCKADDR_qDD @ 0x1C014DF14 (WPP_SF__SOCKADDR_qDD.c)
 */

void __fastcall TcpNlClientLocalAddressChange(__int64 *a1)
{
  __int64 v2; // rbx
  KIRQL v3; // si
  ADDRESS_FAMILY *v4; // rax
  int v5; // edx
  int v6; // eax
  __int64 v7; // r8
  int v8; // [rsp+30h] [rbp-28h]
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v2 = *a1;
    v3 = KfRaiseIrql(2u);
    v4 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v2, 0LL, a1[1], 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v9 = (unsigned __int64)v4;
      v5 = SOCKADDR_SIZE(*v4);
      v8 = *((_DWORD *)a1 + 5);
      v6 = *((_DWORD *)a1 + 4);
      WORD4(v9) = v5;
      WPP_SF__SOCKADDR_qDD(*(_QWORD *)(v7 + 24), v5, v7, (unsigned int)&v9, a1[1], v6, v8);
    }
    KeLowerIrql(v3);
  }
  if ( *((_DWORD *)a1 + 5) == 2 )
    TcpDeleteTcbWithSource(a1[1], 0LL, 0LL);
}
