/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804C3A30
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x1800B7660 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x1804C39C0 (--1CUserAssist@@EEAA@XZ.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
