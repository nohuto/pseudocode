/*
 * XREFs of ??_ECEnumeratedDropListControl@@MEAAPEAXI@Z @ 0x1802BDE50
 * Callers:
 *     ??_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z @ 0x18011C660 (--_ECEnumeratedDropListControl@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x1802BDA28 (--1CEnumeratedDropListControl@@MEAA@XZ.c)
 */

CEnumeratedDropListControl *__fastcall CEnumeratedDropListControl::`vector deleting destructor'(
        CEnumeratedDropListControl *this,
        char a2)
{
  CEnumeratedDropListControl::~CEnumeratedDropListControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
