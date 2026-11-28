/*
 * XREFs of ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1802B0A2C
 * Callers:
 *     ??_ECIDLDropTarget@@O7EAAPEAXI@Z @ 0x18012FE10 (--_ECIDLDropTarget@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MEAA@XZ @ 0x180459104 (--1CIDLDropTarget@@MEAA@XZ.c)
 */

CIDLDropTarget *__fastcall CIDLDropTarget::`vector deleting destructor'(CIDLDropTarget *this, char a2)
{
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
