/*
 * XREFs of ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x180509E8C
 * Callers:
 *     ?CloseDW@CISFBand@@UEAAJK@Z @ 0x180506F70 (-CloseDW@CISFBand@@UEAAJK@Z.c)
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180506FF0 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180095920 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CISFBand::_SetCacheMenuPopup(struct IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v3; // rdi

  v3 = this + 62;
  if ( !(unsigned int)SHIsSameObject(a2, this[62]) )
  {
    IUnknown_SetSite(*v3, 0LL);
    SafeRelease<IShellItemArray>((__int64 *)v3);
    *v3 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
}
