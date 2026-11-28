/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180491D04
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x18048F0D0 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18048F140 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800A0A88 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CISFBand::_SetCacheMenuPopup(struct IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v3; // rdi

  v3 = this + 62;
  if ( !(unsigned int)SHIsSameObject(a2, this[62]) )
  {
    IUnknown_SetSite(*v3, 0LL);
    SafeRelease<IShellFolder3>((__int64 *)v3);
    *v3 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
}
