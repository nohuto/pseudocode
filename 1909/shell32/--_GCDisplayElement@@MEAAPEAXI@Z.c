/*
 * XREFs of ??_GCDisplayElement@@MEAAPEAXI@Z @ 0x1800247F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CDisplayElement *__fastcall CDisplayElement::`scalar deleting destructor'(CDisplayElement *this, char a2)
{
  *(_QWORD *)this = &CDisplayElement::`vftable';
  DirectUI::Button::~Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
