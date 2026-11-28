/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x1800FEB00
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x18002AE20 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 * Callees:
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x1800FEB3C (--1CDUIViewFrame@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x170uLL);
  return this;
}
