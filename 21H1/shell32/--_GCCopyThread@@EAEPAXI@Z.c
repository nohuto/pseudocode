/*
 * XREFs of ??_GCCopyThread@@EAEPAXI@Z @ 0x69C5BE50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CCopyThread@@EAE@XZ @ 0x69C5BD5E (--1CCopyThread@@EAE@XZ.c)
 */

CCopyThread *__thiscall CCopyThread::`scalar deleting destructor'(CCopyThread *this, char a2)
{
  CCopyThread::~CCopyThread(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
