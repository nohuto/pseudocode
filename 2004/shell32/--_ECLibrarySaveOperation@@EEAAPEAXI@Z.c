/*
 * XREFs of ??_ECLibrarySaveOperation@@EEAAPEAXI@Z @ 0x1804FBF20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x1804FBE18 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 */

CLibrarySaveOperation *__fastcall CLibrarySaveOperation::`vector deleting destructor'(
        CLibrarySaveOperation *this,
        char a2)
{
  CLibrarySaveOperation::~CLibrarySaveOperation(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
