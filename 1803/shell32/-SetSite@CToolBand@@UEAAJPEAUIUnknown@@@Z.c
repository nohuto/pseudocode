/*
 * XREFs of ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x1800A25A0
 * Callers:
 *     ?SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z @ 0x1800A1850 (-SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180490B20 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CToolBand::SetSite(CToolBand *this, struct IUnknown *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)((char *)this + 8);
  if ( a2 != *((struct IUnknown **)this + 1) )
  {
    IUnknown_Set((IUnknown **)this + 1, a2);
    IUnknown_GetWindow(*v2, (HWND *)this + 10);
  }
  return 0LL;
}
