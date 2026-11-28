/*
 * XREFs of ??_ECOpenControlPanel@@EEAAPEAXI@Z @ 0x1800CAD30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x1800CB08C (--1COpenControlPanel@@EEAA@XZ.c)
 */

COpenControlPanel *__fastcall COpenControlPanel::`vector deleting destructor'(COpenControlPanel *this, char a2)
{
  COpenControlPanel::~COpenControlPanel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
