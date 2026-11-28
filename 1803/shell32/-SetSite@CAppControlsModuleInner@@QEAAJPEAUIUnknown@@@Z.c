/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1800D8D44
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x1800B2490 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800D8DA0 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetSite(CAppControlsModuleInner *this, struct IUnknown *a2)
{
  CNavigationSite **v2; // rdi

  v2 = (CNavigationSite **)((char *)this + 200);
  if ( a2 != *((struct IUnknown **)this + 25) )
  {
    SafeRelease<IUnknown>(v2);
    if ( a2 )
    {
      *v2 = (CNavigationSite *)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CAppControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
