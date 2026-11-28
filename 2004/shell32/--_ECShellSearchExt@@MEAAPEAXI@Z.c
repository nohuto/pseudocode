/*
 * XREFs of ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x1803A9520
 * Callers:
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x1803A9760 (-Release@CShellSearchExt@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CShellSearchExt@@MEAA@XZ @ 0x1803A94E4 (--1CShellSearchExt@@MEAA@XZ.c)
 */

CShellSearchExt *__fastcall CShellSearchExt::`vector deleting destructor'(CShellSearchExt *this, char a2)
{
  CShellSearchExt::~CShellSearchExt(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
