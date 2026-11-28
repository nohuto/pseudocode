/*
 * XREFs of ??_GCDisplayElement@@MEAAPEAXI@Z @ 0x1800165A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDisplayElement *__fastcall CDisplayElement::`scalar deleting destructor'(CDisplayElement *this, char a2)
{
  *(_QWORD *)this = &CDisplayElement::`vftable';
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
