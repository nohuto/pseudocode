/*
 * XREFs of ??_GCBaseTreeWalkerCB@@MAEPAXI@Z @ 0x69C3EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CBaseTreeWalkerCB *__thiscall CBaseTreeWalkerCB::`scalar deleting destructor'(CBaseTreeWalkerCB *this, char a2)
{
  *(_DWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
