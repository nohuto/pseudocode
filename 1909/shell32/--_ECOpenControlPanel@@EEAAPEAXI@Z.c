/*
 * XREFs of ??_ECOpenControlPanel@@EEAAPEAXI@Z @ 0x1800F9A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x1800F9A4C (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

COpenControlPanel *__fastcall COpenControlPanel::`vector deleting destructor'(COpenControlPanel *this, char a2)
{
  COpenControlPanel::~COpenControlPanel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x2B0uLL);
  return this;
}
