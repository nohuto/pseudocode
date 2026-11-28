/*
 * XREFs of IppBatchDpcRecvWorker @ 0x1C016BD9C
 * Callers:
 *     IppBatchDpcWorker @ 0x1C016BEB0 (IppBatchDpcWorker.c)
 *     IppBatchRecvPacket @ 0x1C016BEDC (IppBatchRecvPacket.c)
 * Callees:
 *     IppFlcReceivePacketsCore @ 0x1C0043760 (IppFlcReceivePacketsCore.c)
 *     IppDereferenceSubInterface @ 0x1C0077484 (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppBatchDpcRecvWorker(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)v1 )
  {
    IppFlcReceivePacketsCore(*(_QWORD *)(v1 + 16), *(_QWORD **)v1, 1, 0);
    result = IppDereferenceSubInterface(*(PVOID *)(v1 + 16));
    *(_OWORD *)v1 = 0LL;
    *(_OWORD *)(v1 + 16) = 0LL;
  }
  return result;
}
