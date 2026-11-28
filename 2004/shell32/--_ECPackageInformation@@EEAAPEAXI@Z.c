/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180402440
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPackageInformation@@EEAA@XZ @ 0x1804021BC (--1CPackageInformation@@EEAA@XZ.c)
 */

CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  CPackageInformation::~CPackageInformation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x148);
  return this;
}
