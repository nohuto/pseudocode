/*
 * XREFs of ??_ECHyperlinkPropertyControl@@EEAAPEAXI@Z @ 0x180260BF0
 * Callers:
 *     ??_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z @ 0x1800F0610 (--_ECHyperlinkPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x1802608CC (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 */

CHyperlinkPropertyControl *__fastcall CHyperlinkPropertyControl::`vector deleting destructor'(
        CHyperlinkPropertyControl *this,
        char a2)
{
  CHyperlinkPropertyControl::~CHyperlinkPropertyControl(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
