/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopItemFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BD370
 * Callers:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD308 (-InternalRelease@-$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD328 (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_EVirtualDesktopItemFactory@@UEAAPEAXI@Z @ 0x1800BD3D0 (--_EVirtualDesktopItemFactory@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopItemFactory>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopItemFactory> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopItemFactory> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v3 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopItemFactory>;
      if ( (char *)v3 == (char *)VirtualDesktopItemFactory::`vector deleting destructor' )
        VirtualDesktopItemFactory::`vector deleting destructor'((VirtualDesktopItemFactory *)this, 1u);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopItemFactory> *, __int64))v3)(
          this,
          1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
