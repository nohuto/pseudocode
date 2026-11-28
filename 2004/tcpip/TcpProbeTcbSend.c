/*
 * XREFs of TcpProbeTcbSend @ 0x1C00FF278
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0060EB8 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C000199C (OlmQueryBindingHandleByTcb.c)
 *     TcpTcbDelay @ 0x1C002EE74 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C0100250 (TcpUpdateTcbSend.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 BindingHandleByTcb; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx

  if ( *(char *)(a1 + 690) < 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v3) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v3, BindingHandleByTcb);
    *(_WORD *)(a1 + 690) &= ~0x80u;
  }
  v4 = *(unsigned int *)(a1 + 124);
  *(_DWORD *)(a1 + 116) |= 0x80000u;
  TcpUpdateTcbSend(a1, v4);
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
