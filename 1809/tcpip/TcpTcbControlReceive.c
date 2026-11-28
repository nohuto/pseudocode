/*
 * XREFs of TcpTcbControlReceive @ 0x1C00BF370
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00BF1FC (TcpMatchControlReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0135650 (TcpRefreshMssAndRetransmitTcbSend.c)
 */

__int64 __fastcall TcpTcbControlReceive(__int64 a1, KSPIN_LOCK *a2, __int64 a3)
{
  __int16 v3; // ax
  bool v5; // zf
  KSPIN_LOCK *v6; // rcx

  v3 = *(_WORD *)(a1 + 24);
  if ( v3 == 23 )
  {
    v5 = *(_BYTE *)(a3 + 152) == 2;
  }
  else
  {
    if ( v3 != 2 || *(_BYTE *)(a3 + 152) != 3 )
    {
      v6 = a2;
      goto LABEL_6;
    }
    v5 = *(_BYTE *)(a3 + 153) == 4;
  }
  v6 = a2;
  if ( v5 )
  {
    TcpRefreshMssAndRetransmitTcbSend(a2);
    return TcpDereferenceTcb((__int64)a2);
  }
LABEL_6:
  KeReleaseSpinLockFromDpcLevel(v6);
  return TcpDereferenceTcb((__int64)a2);
}
