/*
 * XREFs of ?_RepaintCloseButton@CSwitchItemElement@@IEAAXXZ @ 0x18015EB94
 * Callers:
 *     ?v_SetHotTracking@CSwitchItemElement@@MEAAX_N@Z @ 0x1802FB2F0 (-v_SetHotTracking@CSwitchItemElement@@MEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIGlyphButton@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlyphButton@@@WRL@Microsoft@@@Details@12@@Z @ 0x180161330 (--$As@UIGlyphButton@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

void __fastcall CSwitchItemElement::_RepaintCloseButton(CSwitchItemElement *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *p_spCloseButton; // rcx
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IGlyphButton> spCloseButton; // [rsp+30h] [rbp+8h] BYREF

  spCloseButton.ptr_ = 0LL;
  p_spCloseButton = &this->_spCloseButton;
  if ( p_spCloseButton->ptr_ )
  {
    v2 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IGlyphButton>(
           p_spCloseButton,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IGlyphButton> >)&spCloseButton);
    if ( v2 >= 0 )
      spCloseButton.ptr_->Repaint(spCloseButton.ptr_);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1AAu,
        "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCloseButton);
}
