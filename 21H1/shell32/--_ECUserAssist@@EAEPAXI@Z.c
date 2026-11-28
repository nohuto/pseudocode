/*
 * XREFs of ??_ECUserAssist@@EAEPAXI@Z @ 0x69C96A20
 * Callers:
 *     ?Release@CUserAssist@@UAGKXZ @ 0x69965660 (-Release@CUserAssist@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CUserAssist@@EAE@XZ @ 0x69C969B5 (--1CUserAssist@@EAE@XZ.c)
 */

CUserAssist *__thiscall CUserAssist::`vector deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
