/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802F7D60
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@@Details@WRL@Microsoft@@WBBA@EAAKXZ @ 0x180107CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSh_ea_180107CA0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@@Details@WRL@Microsoft@@WBBI@EAAKXZ @ 0x180107CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSh_ea_180107CB0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIGlyphButtonHost@@UIVirtualDesktopItemElement@@UIVirtualDesktopThumbnailWindowFilterChanges@@@Details@WRL@Microsoft@@WBCA@EAAKXZ @ 0x180107CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSh_ea_180107CC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges> *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(&this->refcount_);
  if ( !v1 )
  {
    if ( this )
      ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IGlyphButtonHost,IVirtualDesktopItemElement,IVirtualDesktopThumbnailWindowFilterChanges>)(
        this,
        1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
