/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1800C7BC0
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x1800C7B90 (-Release@CTopViewCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTopViewCommand@@EEAA@XZ @ 0x1800C7B48 (--1CTopViewCommand@@EEAA@XZ.c)
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
