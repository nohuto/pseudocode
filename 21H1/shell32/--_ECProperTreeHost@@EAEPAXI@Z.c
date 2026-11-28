/*
 * XREFs of ??_ECProperTreeHost@@EAEPAXI@Z @ 0x698EF6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeHost@@EAE@XZ @ 0x698EF6D7 (--1CProperTreeHost@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CProperTreeHost *__thiscall CProperTreeHost::`vector deleting destructor'(CProperTreeHost *this, char a2)
{
  CProperTreeHost::~CProperTreeHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
