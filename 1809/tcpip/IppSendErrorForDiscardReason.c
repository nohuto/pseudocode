/*
 * XREFs of IppSendErrorForDiscardReason @ 0x1C00E4794
 * Callers:
 *     IppReceiveEsp @ 0x1C01947F0 (IppReceiveEsp.c)
 * Callees:
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     IppDiscardReasonToIcmpError @ 0x1C009E738 (IppDiscardReasonToIcmpError.c)
 */

void __fastcall IppSendErrorForDiscardReason(unsigned __int8 a1, char *a2, __int64 a3, int a4)
{
  unsigned __int8 v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4;
  v6 = a1;
  if ( IppDiscardReasonToIcmpError(a2, 5, (char *)&v7, (char *)&v6) )
    IppSendError(0, (__int64)a2, a3, v7, v6, 0, 0);
}
