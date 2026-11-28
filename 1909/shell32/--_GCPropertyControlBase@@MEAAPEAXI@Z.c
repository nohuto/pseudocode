/*
 * XREFs of ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x1803E22D0
 * Callers:
 *     ??_ECPropertyControlBase@@OBA@EAAPEAXI@Z @ 0x180121790 (--_ECPropertyControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180022BCC (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CPropertyControlBase *__fastcall CPropertyControlBase::`scalar deleting destructor'(
        CPropertyControlBase *this,
        char a2)
{
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
