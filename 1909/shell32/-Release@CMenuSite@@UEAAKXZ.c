/*
 * XREFs of ?Release@CMenuSite@@UEAAKXZ @ 0x18050A3B0
 * Callers:
 *     ?Release@CMenuSite@@W7EAAKXZ @ 0x180124D50 (-Release@CMenuSite@@W7EAAKXZ.c)
 *     ?Release@CMenuSite@@WBA@EAAKXZ @ 0x180124D60 (-Release@CMenuSite@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WBI@EAAKXZ @ 0x180124D70 (-Release@CMenuSite@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCA@EAAKXZ @ 0x180124D80 (-Release@CMenuSite@@WCA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCI@EAAKXZ @ 0x180124D90 (-Release@CMenuSite@@WCI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDA@EAAKXZ @ 0x180124DA0 (-Release@CMenuSite@@WDA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDI@EAAKXZ @ 0x180124DB0 (-Release@CMenuSite@@WDI@EAAKXZ.c)
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18050A3E0 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050A770 (-v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     CMenuBandSite_CreateInstance @ 0x18050A900 (CMenuBandSite_CreateInstance.c)
 * Callees:
 *     ??_GCMenuSite@@MEAAPEAXI@Z @ 0x18050A020 (--_GCMenuSite@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CMenuSite::Release(CMenuSite *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 28);
  if ( (int)result <= 0 )
  {
    CMenuSite::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
