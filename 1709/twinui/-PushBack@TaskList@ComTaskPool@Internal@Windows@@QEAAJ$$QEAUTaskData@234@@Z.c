/*
 * XREFs of ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x18015F714
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003C5D0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::TaskList::PushBack(
        Windows::Internal::ComTaskPool::TaskList *this,
        Windows::Internal::ComTaskPool::TaskData *task)
{
  Windows::Internal::ComTaskPool::TaskData *v4; // rax
  Windows::Internal::ComTaskPool::TaskData *v5; // r9
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *p_spTask; // rcx
  __int64 result; // rax
  Windows::Internal::ComTaskPool::TaskData *pBack; // rcx

  v4 = (Windows::Internal::ComTaskPool::TaskData *)operator new(0x20uLL, &std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    p_spTask = &task->spTask;
    v4->apartment = task->apartment;
    v4->options = task->options;
    v4->dwCallingContext = task->dwCallingContext;
    v4->spTask.ptr_ = 0LL;
    if ( &v4->spTask != &task->spTask )
    {
      v4->spTask = (Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>)p_spTask->ptr_;
      p_spTask->ptr_ = 0LL;
    }
    v4->pNext = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  result = v5 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    pBack = this->_pBack;
    if ( pBack )
      pBack->pNext = v5;
    else
      this->_pFront = v5;
    this->_pBack = v5;
  }
  return result;
}
