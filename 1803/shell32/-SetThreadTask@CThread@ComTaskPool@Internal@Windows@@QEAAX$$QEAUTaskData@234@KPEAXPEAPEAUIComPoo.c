/*
 * XREFs of ?SetThreadTask@CThread@ComTaskPool@Internal@Windows@@QEAAX$$QEAUTaskData@234@KPEAXPEAPEAUIComPoolTask@34@@Z @ 0x180008EC0
 * Callers:
 *     ?s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z @ 0x1800096C0 (-s_ClearOrGetNextTask@ComTaskPool@Internal@Windows@@CAXPEAVCThread@123@@Z.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180009884 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall Windows::Internal::ComTaskPool::CThread::SetThreadTask(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v8; // rbp
  __int64 v9; // rcx
  DWORD v10; // edi
  DWORD result; // eax
  __int64 v12; // rax

  if ( a5 )
  {
    v12 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
    *a5 = v12;
  }
  *(_DWORD *)(a1 + 128) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 8);
  v8 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  v9 = *(_QWORD *)(a1 + 144);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *(_QWORD *)(a1 + 144) = v8;
  *(_QWORD *)(a1 + 40) = a4;
  v10 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 160) = a3;
  *(_BYTE *)(a1 + 97) = 0;
  result = GetCurrentThreadId();
  if ( result != v10 && v10 )
  {
    if ( *(_BYTE *)(a1 + 120) )
      return SetEvent(*(HANDLE *)(a1 + 112));
    else
      return PostThreadMessageW(v10, 0, 0LL, 0LL);
  }
  return result;
}
