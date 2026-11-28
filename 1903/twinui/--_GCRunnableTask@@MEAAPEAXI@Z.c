/*
 * XREFs of ??_GCRunnableTask@@MEAAPEAXI@Z @ 0x18012A6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18000BB74 (--1CRunnableTask@@MEAA@XZ.c)
 */

CAppBarTask *__fastcall CRunnableTask::`scalar deleting destructor'(CAppBarTask *this, char a2)
{
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
