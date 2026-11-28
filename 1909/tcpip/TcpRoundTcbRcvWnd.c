/*
 * XREFs of TcpRoundTcbRcvWnd @ 0x1C0066CA0
 * Callers:
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0001AF8 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C003A9BC (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C013EAA4 (TcpTcbApplyRcvScaleFactor.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpRoundTcbRcvWnd(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // rcx
  unsigned int v6; // r10d

  v3 = 0xFFFF << *(_BYTE *)(a1 + 641);
  v4 = *(unsigned int *)(a1 + 164);
  if ( (_DWORD)v4 )
  {
    v5 = *(unsigned int *)(a1 + 600);
    result = *(_DWORD *)(a1 + 600) / (unsigned int)v4;
    v6 = result;
    if ( (unsigned int)result < 4 )
    {
      v5 = (unsigned int)(4 * v4);
    }
    else
    {
      result = (unsigned int)(result * v4);
      if ( (_DWORD)v5 != (_DWORD)result )
      {
        result = ++v6;
        v5 = v6 * v4;
      }
    }
    if ( v5 > v3 )
    {
      result = v6 * (unsigned int)v4;
      if ( v3 == (_DWORD)result )
      {
        LODWORD(v5) = v3;
      }
      else
      {
        result = v3 / (unsigned int)v4;
        LODWORD(v5) = v3 - v3 % (unsigned int)v4;
      }
    }
    *(_DWORD *)(a1 + 600) = v5;
  }
  return result;
}
