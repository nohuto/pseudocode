/*
 * XREFs of ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x1803DF2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CPackageInformation@@EEAA@XZ @ 0x1803DEFE0 (--1CPackageInformation@@EEAA@XZ.c)
 */

CPackageInformation *__fastcall CPackageInformation::`vector deleting destructor'(CPackageInformation *this, char a2)
{
  CPackageInformation::~CPackageInformation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
