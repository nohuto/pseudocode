/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804C5B40
 * Callers:
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x18009B2E0 (-Release@CUserAssist@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x1804C5AD8 (--1CUserAssist@@EEAA@XZ.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
