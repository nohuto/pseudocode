/*
 * XREFs of TcpInspectFindAndReferenceTcb @ 0x1C00F516C
 * Callers:
 *     WfpAleFindAndAcquireTcb @ 0x1C01277D0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleCompleteOperation @ 0x1C012F0A0 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpFindAndReferenceTcbHelper @ 0x1C006A9D4 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 */

_LIST_ENTRY **__fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5)
{
  _LIST_ENTRY **v8; // rdi
  __int64 v9; // rsi
  KIRQL v10; // bl
  __int64 v11; // rdx

  v8 = 0LL;
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v9 )
  {
    v10 = KfRaiseIrql(2u);
    v8 = TcpFindAndReferenceTcbHelper(v9, a2, a5, a3, a4);
    KeLowerIrql(v10);
    InetDereferenceAf(v9, v11);
  }
  return v8;
}
