/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x180019A90
 * Callers:
 *     ?Release@CIconListControl@@WBA@EAAKXZ @ 0x1801304B0 (-Release@CIconListControl@@WBA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBEI@EAAKXZ @ 0x1801304C0 (-Release@CIconListControl@@WBEI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBI@EAAKXZ @ 0x1801304D0 (-Release@CIconListControl@@WBI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WCA@EAAKXZ @ 0x1801304E0 (-Release@CIconListControl@@WCA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WDI@EAAKXZ @ 0x1801304F0 (-Release@CIconListControl@@WDI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEA@EAAKXZ @ 0x180130500 (-Release@CIconListControl@@WEA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEI@EAAKXZ @ 0x180130510 (-Release@CIconListControl@@WEI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::Release(CIconListControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CIconListControl *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
