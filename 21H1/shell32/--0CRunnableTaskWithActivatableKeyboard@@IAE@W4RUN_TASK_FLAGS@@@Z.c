/*
 * XREFs of ??0CRunnableTaskWithActivatableKeyboard@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x69C27712
 * Callers:
 *     ??0CEnumTask@@QAE@XZ @ 0x69C275D1 (--0CEnumTask@@QAE@XZ.c)
 *     ??0CEnumThread@@QAE@K@Z @ 0x69C2765B (--0CEnumThread@@QAE@K@Z.c)
 * Callees:
 *     ??0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z @ 0x699184EF (--0CRunnableTask@@IAE@W4RUN_TASK_FLAGS@@@Z.c)
 */

_DWORD *__thiscall CRunnableTaskWithActivatableKeyboard::CRunnableTaskWithActivatableKeyboard(_DWORD *this, int a2)
{
  CRunnableTask::CRunnableTask(this, 2);
  *this = &CRunnableTaskWithActivatableKeyboard::`vftable'{for `IRunnableTask'};
  this[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  this[2] = &CSearchHistoryStoreEntryTask::`vftable'{for `IQueryContinue'};
  this[3] = &CSearchHistoryStoreEntryTask::`vftable'{for `IObjectWithCancelEvent'};
  this[4] = &CSearchHistoryStoreEntryTask::`vftable'{for `ITestRunnableTask'};
  this[10] = GetKeyboardLayout(0);
  return this;
}
