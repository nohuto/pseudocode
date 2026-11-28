/*
 * XREFs of ??_ECAppletAndTaskEnum@@EAEPAXI@Z @ 0x69B829C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CAppletAndTaskEnum@@EAE@XZ @ 0x69B8286E (--1CAppletAndTaskEnum@@EAE@XZ.c)
 */

CAppletAndTaskEnum *__thiscall CAppletAndTaskEnum::`vector deleting destructor'(CAppletAndTaskEnum *this, char a2)
{
  CAppletAndTaskEnum::~CAppletAndTaskEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
