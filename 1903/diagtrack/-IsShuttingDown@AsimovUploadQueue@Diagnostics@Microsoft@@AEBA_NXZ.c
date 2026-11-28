/*
 * XREFs of ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18004B458
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049618 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18004A488 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18004B654 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18004BF28 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18004C6A0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 v1; // rax
  char v2; // bl
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 1);
  v4 = v1;
  if ( v1 == 2 )
  {
    v4 = 0LL;
    v1 = 0LL;
  }
  if ( !v1 || (v2 = 1, _InterlockedAdd((volatile signed __int32 *)(v1 + 8), 1u), !*(_DWORD *)(v1 + 16)) )
    v2 = 0;
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)&v4);
  return v2;
}
