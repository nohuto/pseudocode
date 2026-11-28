/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C01620F4
 * Callers:
 *     IppBatchDpcWorker @ 0x1C0162200 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C0162228 (IppBatchRecvPacket.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0017480 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void *__fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  _QWORD **v1; // rbx
  void *result; // rax

  v1 = *(_QWORD ***)(a1 + 72);
  if ( *v1 )
  {
    IppFlcReceivePacketsCore((__int64)v1[2], *v1, 1, 0);
    IppDereferenceSubInterface(v1[2]);
    return memset(v1, 0, 0x20uLL);
  }
  return result;
}
