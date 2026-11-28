/*
 * XREFs of TcpCcmSendIdle @ 0x1C014E69C
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpCcmSendIdle(__int64 a1)
{
  if ( (*(_WORD *)(a1 + 642) & 0x800) != 0 && (*(_BYTE *)(a1 + 632) & 7) == 5 )
    *(_QWORD *)(a1 + 208) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
}
