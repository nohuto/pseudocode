/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams @ 0x1C003CD40
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C0020260 (TcpReceive.c)
 */

_BYTE *__fastcall TcpNlClientReceivePreValidatedDatagrams(__int64 a1)
{
  unsigned int *v1; // rax
  unsigned int LockArray_high; // r8d

  v1 = *(unsigned int **)(a1 + 8);
  if ( v1 )
    LockArray_high = *v1;
  else
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  return TcpReceive(*(_QWORD *)a1, *(_QWORD **)(a1 + 16), LockArray_high, 0, (_QWORD *)(a1 + 8));
}
