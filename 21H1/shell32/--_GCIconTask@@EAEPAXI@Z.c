/*
 * XREFs of ??_GCIconTask@@EAEPAXI@Z @ 0x69CE8FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIconTask@@EAE@XZ @ 0x69CE8F55 (--1CIconTask@@EAE@XZ.c)
 */

CIconTask *__thiscall CIconTask::`scalar deleting destructor'(CIconTask *this, char a2)
{
  CIconTask::~CIconTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
