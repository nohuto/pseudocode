/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z @ 0x1800C6EF0
 * Callers:
 *     ?Release@CUIElement@@UEAAKXZ @ 0x1800C71C0 (-Release@CUIElement@@UEAAKXZ.c)
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z @ 0x1800EE940 (--_ECUICommand@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUICommand@@MEAA@XZ @ 0x1800C6F38 (--1CUICommand@@MEAA@XZ.c)
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
