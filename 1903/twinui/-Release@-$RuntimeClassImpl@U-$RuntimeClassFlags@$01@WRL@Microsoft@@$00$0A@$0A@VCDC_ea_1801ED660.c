/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801ED660
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800CFAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_1800CFAF0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800CFB00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_1800CFB00.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@UIVirtualDesktopThumbnail@@@Details@WRL@Microsoft@@WCEI@EAAKXZ @ 0x1800CFB10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDC_ea_1800CFB10.c)
 *     ?InternalRelease@?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1801EC7C8 (-InternalRelease@-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
