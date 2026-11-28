/*
 * XREFs of ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800C59F0
 * Callers:
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800D1610 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800D1960 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkButtonElement@@UIMultitaskingViewDragSource@@UISwitchItemThumbnailElement@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3F50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCShrinkBu.c)
 *     ?SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800CBE10 (-SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISwitchItemController@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D7920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISwitchItemContr.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElement::SetController(
        CSwitchItemElement *this,
        ISwitchItemController *pSwitchItemController)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController> *v4; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *v6; // rcx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> **); // rax
  ISwitchItemController *v8; // rdx
  void (__fastcall *SetController)(ISwitchItemThumbnailElement *, ISwitchItemController *); // rax
  ISwitchItemThumbnailElement *ptr; // rcx
  Microsoft::WRL::ComPtr<ISwitchItemThumbnailElement> spThumbnailButton; // [rsp+30h] [rbp+8h] BYREF

  if ( *(ISwitchItemController **)&this->_metrics.itemBorder.cyTopHeight != pSwitchItemController )
  {
    if ( pSwitchItemController )
      pSwitchItemController->AddRef(pSwitchItemController);
    v4 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController> **)&this->_metrics.itemBorder.cyTopHeight;
    *(_QWORD *)&this->_metrics.itemBorder.cyTopHeight = pSwitchItemController;
    if ( v4 )
    {
      Release = (void (*)(void))v4->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISwitchItemController>::Release(v4);
      else
        Release();
    }
  }
  spThumbnailButton.ptr_ = 0LL;
  v6 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> **)&this->_metrics.iconMargins.cyTopHeight;
  QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> **))v6->QueryInterface;
  if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::QueryInterface )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement>::QueryInterface(
      v6,
      &GUID_31dacf25_23c9_4be9_a81c_2ac933c44c63,
      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> **)&spThumbnailButton);
  else
    QueryInterface(
      v6,
      &GUID_31dacf25_23c9_4be9_a81c_2ac933c44c63,
      (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> **)&spThumbnailButton);
  v8 = *(ISwitchItemController **)&this->_metrics.itemBorder.cyTopHeight;
  SetController = spThumbnailButton.ptr_->SetController;
  if ( (char *)SetController == (char *)SwitchItemThumbnailElement::SetController )
    SwitchItemThumbnailElement::SetController((SwitchItemThumbnailElement *)spThumbnailButton.ptr_, v8);
  else
    SetController(spThumbnailButton.ptr_, v8);
  ptr = spThumbnailButton.ptr_;
  if ( spThumbnailButton.ptr_ )
  {
    spThumbnailButton.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
