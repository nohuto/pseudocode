/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIElementFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E4DC0
 * Callers:
 *     ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CF8 (-InternalRelease@-$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4D34 (-InternalRelease@-$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_GCSwitchItemElementFactory@@UEAAPEAXI@Z @ 0x1800D2E30 (--_GCSwitchItemElementFactory@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IElementFactory>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IElementFactory> *this)
{
  unsigned __int32 v1; // ebx
  void (__fastcall *v3)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IElementFactory> *); // rax

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
    {
      v3 = this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IElementFactory>;
      if ( (char *)v3 == (char *)CSwitchItemElementFactory::`scalar deleting destructor' )
        CSwitchItemElementFactory::`scalar deleting destructor'((CSwitchItemElementFactory *)this, 1);
      else
        ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IElementFactory> *, __int64))v3)(
          this,
          1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
