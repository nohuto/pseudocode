/*
 * XREFs of ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x18041CF40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18041CDAC (--1CStatusBarModuleInner@@UEAA@XZ.c)
 */

CStatusBarModuleInner *__fastcall CStatusBarModuleInner::`vector deleting destructor'(
        CStatusBarModuleInner *this,
        char a2)
{
  CStatusBarModuleInner::~CStatusBarModuleInner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x158);
  return this;
}
