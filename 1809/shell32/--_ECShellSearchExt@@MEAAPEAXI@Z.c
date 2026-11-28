/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180370BC0
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x180370DF0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x180370B9C (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
