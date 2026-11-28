/*
 * XREFs of ??0CEnumTask@@QAE@XZ @ 0x69C275D1
 * Callers:
 *     _CEnumTask_CreateInstance@8 @ 0x69C2C4EB (_CEnumTask_CreateInstance@8.c)
 * Callees:
 *     ??0CRunnableTaskWithActivatableKeyboard@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x69C27712 (--0CRunnableTaskWithActivatableKeyboard@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CEnumTask *__thiscall CEnumTask::CEnumTask(CEnumTask *this)
{
  CEnumTask *result; // eax

  CRunnableTaskWithActivatableKeyboard::CRunnableTaskWithActivatableKeyboard(this);
  *(_DWORD *)this = &CEnumTask::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 100;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *(GUID *)((char *)this + 104) = FOLDERTYPEID_Invalid;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  result = this;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  return result;
}
