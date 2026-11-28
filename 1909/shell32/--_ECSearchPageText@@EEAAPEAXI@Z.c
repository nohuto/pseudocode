/*
 * XREFs of ??_ECSearchPageText@@EEAAPEAXI@Z @ 0x1803FCE80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803FCDC4 (--1CSearchPageText@@EEAA@XZ.c)
 */

CSearchPageText *__fastcall CSearchPageText::`vector deleting destructor'(CSearchPageText *this, char a2)
{
  CSearchPageText::~CSearchPageText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
