/*
 * XREFs of TcpTryToBeginTcbRcvWndTuning @ 0x1C003CB24
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C0001AF8 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C003CBCC (TcpBeginTcbRcvWndTuning.c)
 */

char __fastcall TcpTryToBeginTcbRcvWndTuning(__int64 a1, __int64 a2)
{
  int v3; // r9d
  int v4; // eax
  int v5; // r10d
  unsigned int v6; // ecx

  if ( TcpRcvWndGlobals )
  {
    v3 = *(_DWORD *)(a1 + 600);
    v4 = (0xFFFF << *(_BYTE *)(a1 + 641)) - v3;
    if ( v4 >= *(_DWORD *)(a1 + 164) )
    {
      v5 = *(_DWORD *)(a1 + 380);
      v6 = *(_DWORD *)(a1 + 552) >> 3;
      if ( v5 && *(_DWORD *)(a1 + 360) - v5 > 0 )
      {
        *(_QWORD *)(a1 + 380) = 0LL;
        LOBYTE(v4) = TcpBeginTcbRcvWndTuning(a1, a2, a1);
      }
      else if ( v6 < 0x3E8 )
      {
        LOBYTE(v4) = *(_BYTE *)(a1 + 122);
        if ( (v4 & 0x80u) == 0 && *(char *)(a1 + 632) >= 0 )
        {
          v4 = *(_DWORD *)(a1 + 644);
          if ( (v4 & 1) != 0 )
            LOBYTE(v4) = TcpIncreaseRttRestrictedTcbRcvWnd(a1);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 380) = *(_DWORD *)(a1 + 360) + ((unsigned int)(3 * v3) >> 2);
        LOBYTE(v4) = v6 + a2;
        *(_DWORD *)(a1 + 384) = v6 + a2;
      }
    }
  }
  return v4;
}
