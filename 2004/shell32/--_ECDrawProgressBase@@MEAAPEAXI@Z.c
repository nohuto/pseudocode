/*
 * XREFs of ??_ECDrawProgressBase@@MEAAPEAXI@Z @ 0x1802EE200
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDrawProgressBase@@MEAA@XZ @ 0x1802EDD1C (--1CDrawProgressBase@@MEAA@XZ.c)
 */

CDrawProgressBase *__fastcall CDrawProgressBase::`vector deleting destructor'(CDrawProgressBase *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
