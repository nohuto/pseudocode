/*
 * XREFs of ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18002F52C
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180023FC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ?_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18002F4D4 (-_StartThreadCommon@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180032EDC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback(HMODULE *pv)
{
  signed int started; // edi
  _DWORD *v3; // rax
  HMODULE v4; // rsi
  HMODULE v5; // rcx
  int v6; // r9d
  int v7; // r8d
  unsigned int v8; // edx
  Windows::Internal::ComTaskPool::TaskData *v10; // rcx

  started = Windows::Internal::ComTaskPool::CThread::_StartThreadCommon((Windows::Internal::ComTaskPool::CThread *)pv);
  if ( started < 0 )
    return (unsigned int)started;
  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (HMODULE)v3;
  if ( v3 )
  {
    v5 = pv[18];
    v6 = *((_DWORD *)pv + 34);
    v7 = *((_DWORD *)pv + 33);
    *v3 = *((_DWORD *)pv + 32);
    v3[1] = v7;
    v3[2] = v6;
    *((_QWORD *)v3 + 2) = v5;
    if ( v5 )
      (*(void (__fastcall **)(HMODULE))(*(_QWORD *)v5 + 8LL))(v5);
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  pv[8] = v4;
  started = v4 == 0LL ? 0x8007000E : 0;
  if ( !v4 )
    goto LABEL_15;
  _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
  (*((void (__fastcall **)(HMODULE *))*pv + 1))(pv);
  if ( !TrySubmitThreadpoolCallback(Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback, pv, 0LL) )
  {
    started = ResultFromKnownLastError();
    (*((void (__fastcall **)(HMODULE *))*pv + 2))(pv);
  }
  if ( started < 0 )
  {
    v10 = (Windows::Internal::ComTaskPool::TaskData *)pv[8];
    if ( v10 )
      Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v10, v8);
    pv[8] = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
LABEL_15:
    if ( started < 0 )
    {
      FreeLibrary(pv[9]);
      pv[9] = 0LL;
    }
  }
  return (unsigned int)started;
}
