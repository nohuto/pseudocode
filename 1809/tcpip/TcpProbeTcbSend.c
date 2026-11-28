/*
 * XREFs of TcpProbeTcbSend @ 0x1C0135504
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0039D18 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00020B0 (OlmQueryBindingHandleByTcb.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C005ECBC (TcpUpdateTcbSend.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 BindingHandleByTcb; // rax
  __int64 v3; // rdx
  int v4; // edx

  if ( *(char *)(a1 + 690) < 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v3) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v3, BindingHandleByTcb);
    *(_WORD *)(a1 + 690) &= ~0x80u;
  }
  v4 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 116) |= 0x80000u;
  TcpUpdateTcbSend(a1, v4);
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
