/*
 * XREFs of ??0CEnumThread@@QEAA@K@Z @ 0x1804367FC
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18043C578 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ??0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1804368A4 (--0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CEnumThread *__fastcall CEnumThread::CEnumThread(CEnumThread *this, unsigned int a2)
{
  CRunnableTaskWithActivatableKeyboard::CRunnableTaskWithActivatableKeyboard();
  *(_QWORD *)this = &CEnumThread::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CEnumThread::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CEnumThread::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CEnumThread::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CEnumThread::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 10) = &CEnumThread::`vftable';
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = a2;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
