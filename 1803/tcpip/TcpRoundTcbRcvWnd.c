/*
 * XREFs of TcpRoundTcbRcvWnd @ 0x1C008EAF4
 * Callers:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C008E850 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C00F8824 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpInitiateOffload @ 0x1C010B6DC (TcpInitiateOffload.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0110724 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpRoundTcbRcvWnd(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  signed __int64 v5; // rcx
  unsigned int v6; // r10d

  v3 = 0xFFFF << *(_BYTE *)(a1 + 617);
  v4 = *(_DWORD *)(a1 + 164);
  if ( v4 )
  {
    v5 = *(unsigned int *)(a1 + 576);
    result = *(_DWORD *)(a1 + 576) / v4;
    v6 = result;
    if ( (unsigned int)result < 4 )
    {
      v5 = 4 * v4;
    }
    else
    {
      result = (unsigned int)result * v4;
      if ( (_DWORD)v5 != (_DWORD)result )
      {
        result = ++v6;
        v5 = v6 * (unsigned __int64)v4;
      }
    }
    if ( v5 > v3 )
    {
      result = v6 * v4;
      if ( v3 == (_DWORD)result )
      {
        LODWORD(v5) = v3;
      }
      else
      {
        result = v3 / v4;
        LODWORD(v5) = v3 - v3 % v4;
      }
    }
    *(_DWORD *)(a1 + 576) = v5;
  }
  return result;
}
