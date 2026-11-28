/*
 * XREFs of TcpSwitchTcbInput @ 0x1C014A284
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 682) & 4) != 0 )
  {
    result = *(_QWORD *)(a1 + 464) + *(_QWORD *)(a1 + 472);
    if ( result )
    {
      *(_QWORD *)(a1 + 504) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 504) = a1 + 480;
      result = *(unsigned int *)(a1 + 116);
      *(_DWORD *)(a1 + 116) = result ^ (result ^ (2 * result)) & 0x8000000;
    }
  }
  return result;
}
