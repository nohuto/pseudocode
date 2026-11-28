/*
 * XREFs of TcpNlClientReceiveDatagrams @ 0x1C001CE70
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 */

__int64 __fastcall TcpNlClientReceiveDatagrams(_QWORD *a1)
{
  return TcpReceive(*a1, a1[2], HIDWORD(KeGetPcr()[1].LockArray), 1, 0LL);
}
