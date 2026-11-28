/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1800F7AA0
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x1800F7A40 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800F7B04 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)((char *)this + 200);
  if ( a2 != *((struct IUnknown **)this + 25) )
  {
    SafeRelease<IItemCollection>(v2);
    if ( a2 )
    {
      *v2 = (__int64)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CSaveControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
