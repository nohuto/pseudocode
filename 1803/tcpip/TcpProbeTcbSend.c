/*
 * XREFs of TcpProbeTcbSend @ 0x1C00EFF88
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 * Callees:
 *     OlmQueryBindingHandleByTcb @ 0x1C00025A4 (OlmQueryBindingHandleByTcb.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     TcpUpdateTcbSend @ 0x1C00F0EC0 (TcpUpdateTcbSend.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 BindingHandleByTcb; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx

  if ( *(char *)(a1 + 618) < 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v3) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v3, BindingHandleByTcb);
    *(_WORD *)(a1 + 618) &= ~0x80u;
  }
  v4 = *(unsigned int *)(a1 + 124);
  *(_DWORD *)(a1 + 116) |= 0x200000u;
  TcpUpdateTcbSend(a1, v4);
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
