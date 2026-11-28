/*
 * XREFs of ?Release@CSharePointView@@UEAAKXZ @ 0x18042AC90
 * Callers:
 *     ?Release@CSharePointView@@W7EAAKXZ @ 0x18012C830 (-Release@CSharePointView@@W7EAAKXZ.c)
 *     ?Release@CSharePointView@@WBA@EAAKXZ @ 0x18012C840 (-Release@CSharePointView@@WBA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WBI@EAAKXZ @ 0x18012C850 (-Release@CSharePointView@@WBI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCA@EAAKXZ @ 0x18012C860 (-Release@CSharePointView@@WCA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCI@EAAKXZ @ 0x18012C870 (-Release@CSharePointView@@WCI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDA@EAAKXZ @ 0x18012C880 (-Release@CSharePointView@@WDA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDI@EAAKXZ @ 0x18012C890 (-Release@CSharePointView@@WDI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEA@EAAKXZ @ 0x18012C8A0 (-Release@CSharePointView@@WEA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEI@EAAKXZ @ 0x18012C8B0 (-Release@CSharePointView@@WEI@EAAKXZ.c)
 *     CreateSharePointView @ 0x18042D340 (CreateSharePointView.c)
 * Callees:
 *     ??_GCSharePointView@@EEAAPEAXI@Z @ 0x180429F40 (--_GCSharePointView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSharePointView::Release(CSharePointView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CSharePointView::`scalar deleting destructor'(this, 1);
  return v1;
}
