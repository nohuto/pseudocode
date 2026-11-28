/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C0188F9C
 * Callers:
 *     IppBatchDpcWorker @ 0x1C01890A0 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C01890C8 (IppBatchRecvPacket.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppFlcReceivePacketsCore @ 0x1C0075AC0 (IppFlcReceivePacketsCore.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

void *__fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  _QWORD **v1; // rbx
  void *result; // rax

  v1 = *(_QWORD ***)(a1 + 72);
  if ( *v1 )
  {
    IppFlcReceivePacketsCore((__int64)v1[2], *v1, 1, 0);
    IppDereferenceSubInterface((volatile signed __int32 *)v1[2]);
    return memset(v1, 0, 0x20uLL);
  }
  return result;
}
