/*
 * XREFs of ?_CreateBackgroundVisual@CVirtualDesktopNewElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x180305794
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180305CF0 (-v_LayoutChildren@CVirtualDesktopNewElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x180305C10 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::_CreateBackgroundVisual(
        CVirtualDesktopNewElement *this,
        const Geometry::CSize *size)
{
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_background; // rdi
  Geometry::CSize v5; // rbx
  ISwitchThumbnailFactory *ptr; // rsi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  p_m_background = &this->m_background;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_background);
  v5 = *size;
  ptr = this->m_thumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_m_background);
  v7 = ptr->CreateCustomPaintThumbnail(
         ptr,
         this->_spThumbnail.ptr_,
         v5.tagSIZE,
         Telemetry,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         (void **)&p_m_background->ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    CVirtualDesktopNewElement::_RenderBackgroundVisual(this);
    this->m_backgroundSize = *size;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xDDu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      v7);
    return v8;
  }
}
