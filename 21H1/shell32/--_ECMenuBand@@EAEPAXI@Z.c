/*
 * XREFs of ??_ECMenuBand@@EAEPAXI@Z @ 0x698CEDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuBand@@EAE@XZ @ 0x698CEF44 (--1CMenuBand@@EAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMenuBand *__thiscall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  return this;
}
