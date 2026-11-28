/*
 * XREFs of ??$QueueTask@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x1802F917C
 * Callers:
 *     ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x1802FAB00 (-OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x1802F8868 (--$-0V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@-$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_0a2d047b332e6101fd54da92b14d0a67_>(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0a2d047b332e6101fd54da92b14d0a67_>::CTaskWrapper<_lambda_0a2d047b332e6101fd54da92b14d0a67_>(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
