/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x1800B8130
 * Callers:
 *     ?Release@CIconListControl@@WBA@EAAKXZ @ 0x180126BB0 (-Release@CIconListControl@@WBA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBEI@EAAKXZ @ 0x180126BC0 (-Release@CIconListControl@@WBEI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBI@EAAKXZ @ 0x180126BD0 (-Release@CIconListControl@@WBI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WCA@EAAKXZ @ 0x180126BE0 (-Release@CIconListControl@@WCA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WDI@EAAKXZ @ 0x180126BF0 (-Release@CIconListControl@@WDI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEA@EAAKXZ @ 0x180126C00 (-Release@CIconListControl@@WEA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEI@EAAKXZ @ 0x180126C10 (-Release@CIconListControl@@WEI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::Release(CIconListControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CIconListControl *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
