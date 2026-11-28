/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x180101430
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x1801013F0 (-Release@CTopViewCommand@@UEAAKXZ.c)
 * Callees:
 *     ??1CTopViewCommand@@EEAA@XZ @ 0x18010146C (--1CTopViewCommand@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
