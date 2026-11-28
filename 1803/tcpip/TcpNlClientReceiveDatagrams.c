/*
 * XREFs of TcpNlClientReceiveDatagrams @ 0x1C00549C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C001B160 (TcpReceive.c)
 */

char *__fastcall TcpNlClientReceiveDatagrams(__int64 a1)
{
  return TcpReceive(*(_QWORD *)a1, *(_QWORD **)(a1 + 16), HIDWORD(KeGetPcr()[1].LockArray), 1, 0LL);
}
