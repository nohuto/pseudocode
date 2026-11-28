/*
 * XREFs of ??0CEnumThread@@QAE@K@Z @ 0x69C2765B
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 * Callees:
 *     ??0CRunnableTaskWithActivatableKeyboard@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x69C27712 (--0CRunnableTaskWithActivatableKeyboard@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

CEnumThread *__thiscall CEnumThread::CEnumThread(CEnumThread *this, unsigned int a2)
{
  CEnumThread *result; // eax

  CRunnableTaskWithActivatableKeyboard::CRunnableTaskWithActivatableKeyboard(this);
  *(_DWORD *)this = &CEnumThread::`vftable'{for `IRunnableTask'};
  *((_DWORD *)this + 19) = a2;
  result = this;
  *((_DWORD *)this + 1) = &CEnumThread::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CEnumThread::`vftable'{for `IQueryContinue'};
  *((_DWORD *)this + 3) = &CEnumThread::`vftable'{for `IObjectWithCancelEvent'};
  *((_DWORD *)this + 4) = &CEnumThread::`vftable'{for `ITestRunnableTask'};
  *((_DWORD *)this + 11) = &CEnumThread::`vftable';
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  return result;
}
