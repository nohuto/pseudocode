/*
 * XREFs of ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x18038F660
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x18038F5C0 (--1CSearchPageText@@EEAA@XZ.c)
 */

CSearchPageText *__fastcall CSearchPageText::`vector deleting destructor'(CSearchPageText *this, char a2)
{
  CSearchPageText::~CSearchPageText(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
