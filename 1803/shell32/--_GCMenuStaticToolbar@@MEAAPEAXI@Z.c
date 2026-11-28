/*
 * XREFs of ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x1800A3BD0
 * Callers:
 *     ??_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z @ 0x1800F9980 (--_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z.c)
 *     ??_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z @ 0x1800F9990 (--_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x1800A3C00 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  CMenuStaticToolbar::~CMenuStaticToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
