/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x180092468
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180090E80 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x18010A910 (-OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800923A0 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800A44A0 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x1800FAB58 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x180108D50 (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeModuleInner::_SaveSettings(IPropertyBag **this)
{
  int PersistStream; // edi
  const struct tagSIZE *Extent; // rax
  CProperTreeHost *v5; // rcx
  struct IStream *v6; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  PersistStream = 0;
  if ( this[32] )
  {
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v7);
    if ( Extent->cx && Extent->cy )
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)this, &value) >= 0 )
        PSPropertyBag_WriteInt(this[32], L"NavPane_ExpandoPrevSize", value);
      v6 = 0LL;
      PersistStream = CElementWithSite::GetPersistStream((CElementWithSite *)this, 2, 1u, &v6);
      if ( PersistStream >= 0 )
      {
        v5 = (CProperTreeHost *)this[38];
        if ( v5 )
          CProperTreeHost::SetPropBag(v5, this[32]);
        PersistStream = IUnknown_SaveToStream(v6, 1, this[32]);
        ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
      }
    }
    DirectUI::Value::Release(v7);
  }
  return (unsigned int)PersistStream;
}
