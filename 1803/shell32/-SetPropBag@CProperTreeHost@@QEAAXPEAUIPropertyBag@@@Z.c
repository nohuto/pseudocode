/*
 * XREFs of ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800714B0
 * Callers:
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x18006EB8C (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18006EDD0 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18006F8CC (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 */

void __fastcall CProperTreeHost::SetPropBag(CProperTreeHost *this, struct IPropertyBag *a2)
{
  IUnknown **v2; // rbx

  v2 = (IUnknown **)((char *)this + 472);
  if ( *((_QWORD *)this + 59) )
    CProperTreeHost::_IsAppLocationsExpanded(this);
  IUnknown_Set(v2, a2);
}
