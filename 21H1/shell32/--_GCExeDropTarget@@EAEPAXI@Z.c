/*
 * XREFs of ??_GCExeDropTarget@@EAEPAXI@Z @ 0x69B5F8A3
 * Callers:
 *     ??_ECExeDropTarget@@G7AEPAXI@Z @ 0x699AE430 (--_ECExeDropTarget@@G7AEPAXI@Z.c)
 *     ?Release@CExeDropTarget@@UAGKXZ @ 0x69B5FC70 (-Release@CExeDropTarget@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CExeDropTarget@@EAE@XZ @ 0x69B5F83C (--1CExeDropTarget@@EAE@XZ.c)
 */

CExeDropTarget *__thiscall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  CExeDropTarget::~CExeDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
