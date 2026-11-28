/*
 * XREFs of ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800BFCB0
 * Callers:
 *     CDUIViewFrame_CreateInstance @ 0x1800BFC00 (CDUIViewFrame_CreateInstance.c)
 *     ?Release@CDUIViewFrame@@WBA@EAAKXZ @ 0x18011F270 (-Release@CDUIViewFrame@@WBA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WBI@EAAKXZ @ 0x18011F280 (-Release@CDUIViewFrame@@WBI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ @ 0x18011F290 (-Release@CDUIViewFrame@@WCA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCI@EAAKXZ @ 0x18011F2A0 (-Release@CDUIViewFrame@@WCI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDA@EAAKXZ @ 0x18011F2B0 (-Release@CDUIViewFrame@@WDA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDI@EAAKXZ @ 0x18011F2C0 (-Release@CDUIViewFrame@@WDI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEA@EAAKXZ @ 0x18011F2D0 (-Release@CDUIViewFrame@@WEA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEI@EAAKXZ @ 0x18011F2E0 (-Release@CDUIViewFrame@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x1800FEE20 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Release(CDUIViewFrame *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CDUIViewFrame::`vector deleting destructor'(this, 1u);
  return v1;
}
