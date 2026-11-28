/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x1800765B0
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x180076440 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18007646C (--1CDUIViewFrame@@EEAA@XZ.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
