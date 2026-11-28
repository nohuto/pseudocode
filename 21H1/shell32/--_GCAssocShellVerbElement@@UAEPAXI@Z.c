/*
 * XREFs of ??_GCAssocShellVerbElement@@UAEPAXI@Z @ 0x698E1DD0
 * Callers:
 *     ?Release@CAssocElement@@UAGKXZ @ 0x698E1D90 (-Release@CAssocElement@@UAGKXZ.c)
 * Callees:
 *     ??1CAssocShellVerbElement@@UAE@XZ @ 0x698E1DF7 (--1CAssocShellVerbElement@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAssocShellVerbElement *__thiscall CAssocShellVerbElement::`scalar deleting destructor'(
        CAssocShellVerbElement *this,
        char a2)
{
  CAssocShellVerbElement::~CAssocShellVerbElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x9C);
  return this;
}
