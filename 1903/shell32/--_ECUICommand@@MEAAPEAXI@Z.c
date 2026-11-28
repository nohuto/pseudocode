/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z @ 0x1800F8AC0
 * Callers:
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z @ 0x18011AF90 (--_ECUICommand@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUICommand@@MEAA@XZ @ 0x1800F8AFC (--1CUICommand@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x58uLL);
  return this;
}
