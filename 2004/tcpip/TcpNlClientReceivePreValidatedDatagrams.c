/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams @ 0x1C00648D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C0066460 (TcpReceive.c)
 *     Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled @ 0x1C009DFD8 (Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled.c)
 */

__int64 __fastcall TcpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  int **v2; // rdi
  int LockArray_high; // r8d

  v2 = (int **)(a1 + 1);
  if ( !(unsigned int)Feature_Servicing_TCPDpcBlock_34374110__private_IsEnabled() && *v2 )
    LockArray_high = **v2;
  else
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  return TcpReceive(*a1, a1[2], LockArray_high, 0, (__int64)v2);
}
