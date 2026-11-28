/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x18025ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ @ 0x180107DB0 (--1CExecuteCommandBase@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::`vector deleting destructor'(CDiscImageMountVerb *this, char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
