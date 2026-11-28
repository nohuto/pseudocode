/*
 * XREFs of TcpSwitchTcbInput @ 0x1C01180E8
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C0056780 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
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
