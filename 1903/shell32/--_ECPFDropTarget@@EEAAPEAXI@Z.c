/*
 * XREFs of ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x1802C3CB0
 * Callers:
 *     ?Release@CPFDropTarget@@UEAAKXZ @ 0x1802C50F0 (-Release@CPFDropTarget@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x1802C3940 (--1CPFDropTarget@@EEAA@XZ.c)
 */

CPFDropTarget *__fastcall CPFDropTarget::`vector deleting destructor'(CPFDropTarget *this, char a2)
{
  CPFDropTarget::~CPFDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
