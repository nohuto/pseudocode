/*
 * XREFs of ??_ECEnumThread@@EAEPAXI@Z @ 0x69C27BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CEnumThread@@EAE@XZ @ 0x69C278D2 (--1CEnumThread@@EAE@XZ.c)
 */

CEnumThread *__thiscall CEnumThread::`vector deleting destructor'(CEnumThread *this, char a2)
{
  CEnumThread::~CEnumThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
