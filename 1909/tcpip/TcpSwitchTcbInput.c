/*
 * XREFs of TcpSwitchTcbInput @ 0x1C014B884
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C0036F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 634) & 4) != 0 )
  {
    result = *(_QWORD *)(a1 + 416) + *(_QWORD *)(a1 + 424);
    if ( result )
    {
      *(_QWORD *)(a1 + 456) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 456) = a1 + 432;
      result = *(unsigned int *)(a1 + 116);
      *(_DWORD *)(a1 + 116) = result ^ (result ^ (2 * result)) & 0x8000000;
    }
  }
  return result;
}
