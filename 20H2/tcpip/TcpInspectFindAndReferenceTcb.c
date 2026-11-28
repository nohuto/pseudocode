/*
 * XREFs of TcpInspectFindAndReferenceTcb @ 0x1C0104080
 * Callers:
 *     WfpAleFindAndAcquireTcb @ 0x1C012F5B0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleCompleteOperation @ 0x1C0137630 (WfpAleCompleteOperation.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C002FEB8 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5)
{
  __int64 v8; // rdi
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
