/*
 * XREFs of TcpInspectFindAndReferenceTcb @ 0x1C013BA28
 * Callers:
 *     WfpAleFindAndAcquireTcb @ 0x1C015BFD0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleCompleteOperation @ 0x1C0163D50 (WfpAleCompleteOperation.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C00C121C (TcpFindAndReferenceTcbHelper.c)
 */

_LIST_ENTRY **__fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        _LIST_ENTRY **a3,
        __int16 a4,
        __int16 a5)
{
  _LIST_ENTRY **v8; // rdi
  __int64 v9; // rsi
  KIRQL v10; // bl

  v8 = 0LL;
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v9 )
  {
    v10 = KfRaiseIrql(2u);
    v8 = TcpFindAndReferenceTcbHelper(v9, a2, a5, a3, a4);
    KeLowerIrql(v10);
    InetDereferenceAf(v9);
  }
  return v8;
}
