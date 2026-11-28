/*
 * XREFs of TcpRackGetRecoverySeq @ 0x1C009ABB0
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0031D98 (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpTimelineGetSeqByTimeStamp @ 0x1C00D9900 (TcpTimelineGetSeqByTimeStamp.c)
 */

__int64 __fastcall TcpRackGetRecoverySeq(__int64 a1, int a2, unsigned int a3)
{
  _WORD *v4; // rcx
  int v7; // edx
  unsigned __int16 v8; // r8
  int v9; // r8d
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = (_WORD *)(a1 + 792);
  v7 = 0;
  v8 = v4[1];
  if ( v4[14] )
  {
    do
    {
      if ( a2 - *(_DWORD *)&v4[4 * v8 + 16] <= 0 )
        break;
      v7 = *(_DWORD *)&v4[4 * v8 + 18];
      v8 = ((_BYTE)v8 + 1) & 0xF;
    }
    while ( v8 != *v4 );
    if ( v7 )
    {
      v9 = 1000;
      if ( *(_DWORD *)(a1 + 608) >> 2 > 0x3E8u )
        v9 = *(_DWORD *)(a1 + 608) >> 2;
      if ( (unsigned __int8)TcpTimelineGetSeqByTimeStamp(v4, (unsigned int)(v7 - v9), &v11) && (int)(v11 - a3) > 0 )
        return v11;
    }
  }
  return a3;
}
