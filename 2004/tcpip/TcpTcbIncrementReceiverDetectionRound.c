/*
 * XREFs of TcpTcbIncrementReceiverDetectionRound @ 0x1C009C3D0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTcbIncrementReceiverDetectionRound(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 692) & 0x3800000;
  if ( (unsigned int)result < 0x3800000 )
  {
    result = *(_DWORD *)(a1 + 692) ^ (*(_DWORD *)(a1 + 692) ^ (*(_DWORD *)(a1 + 692) + 0x800000)) & 0x3800000u;
    *(_DWORD *)(a1 + 692) = result;
  }
  return result;
}
