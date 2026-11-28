/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C018A76C
 * Callers:
 *     IppBatchDpcWorker @ 0x1C018A880 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C018A8A8 (IppBatchRecvPacket.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0076190 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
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
