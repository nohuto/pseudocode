/*
 * XREFs of ??_GCAssocHandlerInvoker@@EAEPAXI@Z @ 0x69AB75C0
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@UAGKXZ @ 0x69AB9EC0 (-Release@CAssocHandlerInvoker@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAssocHandlerInvoker@@EAE@XZ @ 0x69AB7292 (--1CAssocHandlerInvoker@@EAE@XZ.c)
 */

CAssocHandlerInvoker *__thiscall CAssocHandlerInvoker::`scalar deleting destructor'(
        CAssocHandlerInvoker *this,
        char a2)
{
  CAssocHandlerInvoker::~CAssocHandlerInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
