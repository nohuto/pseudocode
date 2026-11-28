/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180016F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x1800171E0 (--1CPackageInformation@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  CPackageInformation::~CPackageInformation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
