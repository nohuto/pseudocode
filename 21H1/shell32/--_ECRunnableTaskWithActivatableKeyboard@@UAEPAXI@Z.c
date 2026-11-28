/*
 * XREFs of ??_ECRunnableTaskWithActivatableKeyboard@@UAEPAXI@Z @ 0x69C27C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MAE@XZ @ 0x6991970A (--1CRunnableTask@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRunnableTaskWithActivatableKeyboard *__thiscall CRunnableTaskWithActivatableKeyboard::`vector deleting destructor'(
        CRunnableTaskWithActivatableKeyboard *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
