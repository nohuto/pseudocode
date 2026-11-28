/*
 * XREFs of ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x180437880
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180085484 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CRunnableTaskWithActivatableKeyboard *__fastcall CRunnableTaskWithActivatableKeyboard::`scalar deleting destructor'(
        CRunnableTaskWithActivatableKeyboard *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
