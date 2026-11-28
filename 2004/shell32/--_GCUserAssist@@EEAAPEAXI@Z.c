/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x180110C50
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800DA290 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ @ 0x180110C8C (--1CUserAssist@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
