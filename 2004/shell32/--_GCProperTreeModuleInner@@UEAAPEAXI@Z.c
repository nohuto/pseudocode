/*
 * XREFs of ??_GCProperTreeModuleInner@@UEAAPEAXI@Z @ 0x18010E110
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800F7E64 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CProperTreeModuleInner *__fastcall CProperTreeModuleInner::`scalar deleting destructor'(
        CProperTreeModuleInner *this,
        char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
