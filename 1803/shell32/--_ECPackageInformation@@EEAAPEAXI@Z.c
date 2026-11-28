/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x180375880
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPackageInformation@@EEAA@XZ @ 0x1803755DC (--1CPackageInformation@@EEAA@XZ.c)
 */

CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  CPackageInformation::~CPackageInformation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
