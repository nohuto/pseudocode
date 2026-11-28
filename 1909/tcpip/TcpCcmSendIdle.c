/*
 * XREFs of TcpCcmSendIdle @ 0x1C014E06C
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpCcmSendIdle(__int64 a1)
{
  if ( (*(_WORD *)(a1 + 642) & 0x800) != 0 && (*(_BYTE *)(a1 + 632) & 7) == 5 )
    *(_QWORD *)(a1 + 208) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
}
