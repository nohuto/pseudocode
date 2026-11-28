/*
 * XREFs of TcpCcmCumulativeAck @ 0x1C00336D0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C004FF04 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     CubicCumulativeAck @ 0x1C0033800 (CubicCumulativeAck.c)
 *     LedbatCumulativeAck @ 0x1C014970C (LedbatCumulativeAck.c)
 *     CTcpCumulativeAck @ 0x1C014B8D4 (CTcpCumulativeAck.c)
 *     NewRenoCumulativeAck @ 0x1C014D98C (NewRenoCumulativeAck.c)
 *     DctcpCumulativeAck @ 0x1C014DA70 (DctcpCumulativeAck.c)
 */

__int64 __fastcall TcpCcmCumulativeAck(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  unsigned int *v5; // rdi
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  int v8; // r15d
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  _DWORD *v13; // rcx
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  if ( (*(_WORD *)(a1 + 642) & 0x800) != 0 )
  {
    v5 = (unsigned int *)(a1 + 192);
    v6 = *(_DWORD *)(a1 + 192);
    v7 = *(_DWORD *)(a1 + 196);
    result = *(_QWORD *)(a1 + 744);
    if ( result )
      v8 = *(_DWORD *)(result + 8);
    else
      v8 = 0;
    v9 = *(_BYTE *)(a1 + 632) & 7;
    if ( v9 == 5 )
    {
      result = CubicCumulativeAck(
                 (int)a1 + 208,
                 (int)a1 + 192,
                 (int)a1 + 196,
                 (int)a1 + 200,
                 *(_DWORD *)(a1 + 552) >> 13,
                 *(_DWORD *)(a1 + 164),
                 *(_DWORD *)(a1 + 128),
                 a2,
                 a3,
                 *(_DWORD *)(a1 + 148),
                 *(_DWORD *)(a1 + 152),
                 (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                 v8,
                 *(_BYTE *)(a1 + 633) & 1);
    }
    else
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
              result = LedbatCumulativeAck(
                         (int)a1 + 208,
                         (int)a1 + 192,
                         (int)a1 + 196,
                         *(_DWORD *)(a1 + 164),
                         a2,
                         a3,
                         *(_DWORD *)(a1 + 152),
                         (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                         v8,
                         *(_BYTE *)(a1 + 633) & 1);
          }
          else
          {
            result = DctcpCumulativeAck(
                       (int)a1 + 208,
                       (int)a1 + 192,
                       (int)a1 + 196,
                       (int)a1 + 200,
                       *(_DWORD *)(a1 + 164),
                       a2,
                       a3,
                       *(_DWORD *)(a1 + 152),
                       *(_DWORD *)(a1 + 132),
                       (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                       v8,
                       *(_BYTE *)(a1 + 633) & 1);
          }
        }
        else
        {
          result = CTcpCumulativeAck(
                     (int)a1 + 208,
                     (int)a1 + 192,
                     (int)a1 + 196,
                     *(_DWORD *)(a1 + 164),
                     a2,
                     a3,
                     *(_DWORD *)(a1 + 152),
                     (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                     v8,
                     *(_BYTE *)(a1 + 633) & 1);
        }
      }
      else
      {
        result = NewRenoCumulativeAck(
                   (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                   (int)a1 + 192,
                   (int)a1 + 196,
                   (int)a1 + 200,
                   *(_DWORD *)(a1 + 164),
                   a2,
                   a3,
                   *(_DWORD *)(a1 + 152),
                   (*(_DWORD *)(a1 + 116) & 0x2000000) != 0,
                   v8,
                   *(_BYTE *)(a1 + 633) & 1);
      }
    }
    if ( (*(_BYTE *)(a1 + 616) & 4) != 0 )
    {
      v13 = *(_DWORD **)(*(_QWORD *)(a1 + 728) + 8LL);
      if ( v6 >= v7 )
      {
        ++v13[14];
        result = *v5;
        if ( (unsigned int)result > v13[18] )
          v13[18] = result;
      }
      else
      {
        ++v13[15];
        result = *v5;
        if ( (unsigned int)result > v13[17] )
          v13[17] = result;
      }
    }
  }
  return result;
}
