/*
 * XREFs of ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x18045AD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180057060 (--1CRunnableTask@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRunnableTaskWithActivatableKeyboard *__fastcall CRunnableTaskWithActivatableKeyboard::`scalar deleting destructor'(
        CRunnableTaskWithActivatableKeyboard *this,
        char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
