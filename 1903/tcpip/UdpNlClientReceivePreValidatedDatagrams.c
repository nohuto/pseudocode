/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams @ 0x1C0002A60
 * Callers:
 *     <none>
 * Callees:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 */

__int64 __fastcall UdpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  return UdpReceiveDatagrams(*a1, a1[2]);
}
