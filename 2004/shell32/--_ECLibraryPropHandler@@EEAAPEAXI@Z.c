/*
 * XREFs of ??_ECLibraryPropHandler@@EEAAPEAXI@Z @ 0x1804F6570
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryPropHandler@@EEAA@XZ @ 0x1804F6464 (--1CLibraryPropHandler@@EEAA@XZ.c)
 */

CLibraryPropHandler *__fastcall CLibraryPropHandler::`vector deleting destructor'(CLibraryPropHandler *this, char a2)
{
  CLibraryPropHandler::~CLibraryPropHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x3F0);
  return this;
}
