/*
 * XREFs of ??_GCRebuildSessionTask@@MAEPAXI@Z @ 0x69C97040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CRebuildSessionTask@@MAE@XZ @ 0x69C96F2F (--1CRebuildSessionTask@@MAE@XZ.c)
 */

CRebuildSessionTask *__thiscall CRebuildSessionTask::`scalar deleting destructor'(CRebuildSessionTask *this, char a2)
{
  CRebuildSessionTask::~CRebuildSessionTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
