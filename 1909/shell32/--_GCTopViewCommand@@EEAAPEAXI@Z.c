/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1800F3E00
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x1800F3DC0 (-Release@CTopViewCommand@@UEAAKXZ.c)
 * Callees:
 *     ??1CTopViewCommand@@EEAA@XZ @ 0x1800F3E3C (--1CTopViewCommand@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x50uLL);
  return this;
}
