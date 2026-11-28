/*
 * XREFs of ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x180105BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x180105BE4 (--1CProperTreeHost@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CProperTreeHost *__fastcall CProperTreeHost::`scalar deleting destructor'(CProperTreeHost *this, char a2)
{
  CProperTreeHost::~CProperTreeHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x268);
  return this;
}
