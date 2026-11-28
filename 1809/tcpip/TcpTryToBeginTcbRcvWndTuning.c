/*
 * XREFs of TcpTryToBeginTcbRcvWndTuning @ 0x1C0093D18
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBeginTcbRcvWndTuning @ 0x1C00E00AC (TcpBeginTcbRcvWndTuning.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C014A780 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 */

char __fastcall TcpTryToBeginTcbRcvWndTuning(__int64 a1, __int64 a2)
{
  int v3; // r9d
  int v4; // eax
  int v5; // r10d
  unsigned int v6; // ecx

  if ( TcpRcvWndGlobals )
  {
    v3 = *(_DWORD *)(a1 + 648);
    v4 = (0xFFFF << *(_BYTE *)(a1 + 689)) - v3;
    if ( v4 >= *(_DWORD *)(a1 + 164) )
    {
      v5 = *(_DWORD *)(a1 + 428);
      v6 = *(_DWORD *)(a1 + 600) >> 3;
      if ( v5 && *(_DWORD *)(a1 + 408) - v5 > 0 )
      {
        *(_QWORD *)(a1 + 428) = 0LL;
        LOBYTE(v4) = TcpBeginTcbRcvWndTuning(a1, a2);
      }
      else if ( v6 < 0x3E8 )
      {
        LOBYTE(v4) = *(_BYTE *)(a1 + 122);
        if ( (v4 & 0x80u) == 0 && *(char *)(a1 + 680) >= 0 )
        {
          v4 = *(_DWORD *)(a1 + 692);
          if ( (v4 & 1) != 0 )
            LOBYTE(v4) = TcpIncreaseRttRestrictedTcbRcvWnd(a1);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 408) + ((unsigned int)(3 * v3) >> 2);
        LOBYTE(v4) = v6 + a2;
        *(_DWORD *)(a1 + 432) = v6 + a2;
      }
    }
  }
  return v4;
}
