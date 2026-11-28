/*
 * XREFs of ?Release@CIconListControl@@UEAAKXZ @ 0x1800A5B90
 * Callers:
 *     ?Release@CIconListControl@@WBA@EAAKXZ @ 0x1800F07C0 (-Release@CIconListControl@@WBA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBEI@EAAKXZ @ 0x1800F07D0 (-Release@CIconListControl@@WBEI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WBI@EAAKXZ @ 0x1800F07E0 (-Release@CIconListControl@@WBI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WCA@EAAKXZ @ 0x1800F07F0 (-Release@CIconListControl@@WCA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WDI@EAAKXZ @ 0x1800F0800 (-Release@CIconListControl@@WDI@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEA@EAAKXZ @ 0x1800F0810 (-Release@CIconListControl@@WEA@EAAKXZ.c)
 *     ?Release@CIconListControl@@WEI@EAAKXZ @ 0x1800F0820 (-Release@CIconListControl@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_GCIconListControl@@EEAAPEAXI@Z @ 0x1800A5350 (--_GCIconListControl@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::Release(CIconListControl *this)
{
  unsigned __int32 v1; // ebx
  CIconListControl *(__fastcall *v3)(CIconListControl *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 49);
  if ( !v1 && this )
  {
    v3 = *(CIconListControl *(__fastcall **)(CIconListControl *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CIconListControl::`scalar deleting destructor' )
      CIconListControl::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
