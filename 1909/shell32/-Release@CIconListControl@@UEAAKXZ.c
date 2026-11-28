/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x18000A0D0
 * Callers:
 *     ?Release@CIconListControl@@WBA@EAAKXZ @ 0x18011C850 (-Release@CIconListControl@@WBA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBEI@EAAKXZ @ 0x18011C860 (-Release@CIconListControl@@WBEI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBI@EAAKXZ @ 0x18011C870 (-Release@CIconListControl@@WBI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WCA@EAAKXZ @ 0x18011C880 (-Release@CIconListControl@@WCA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WDI@EAAKXZ @ 0x18011C890 (-Release@CIconListControl@@WDI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEA@EAAKXZ @ 0x18011C8A0 (-Release@CIconListControl@@WEA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEI@EAAKXZ @ 0x18011C8B0 (-Release@CIconListControl@@WEI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::Release(CIconListControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
    (*(void (__fastcall **)(CIconListControl *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
