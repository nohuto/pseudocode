/*
 * XREFs of ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x180552530
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x180546498 (--1CMenuToolbarBase@@UEAA@XZ.c)
 */

CToolbarMenu *__fastcall CToolbarMenu::`vector deleting destructor'(CToolbarMenu *this, char a2)
{
  CMenuToolbarBase::~CMenuToolbarBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
