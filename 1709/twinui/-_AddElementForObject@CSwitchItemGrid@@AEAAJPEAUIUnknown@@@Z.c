/*
 * XREFs of ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1800D09E0
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D1130 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x1802FE260 (-ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingElement@@UIMultitaskingViewGridElement@@UISwitchItemElement@@UIGlyphButtonHost@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C36F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VHotTrackingEleme.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800D1960 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D2F30 (-CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactor.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::_AddElementForObject(CSwitchItemGrid *this, IUnknown *pItemData)
{
  CSwitchItemElementFactory *ptr; // rcx
  ISwitchThumbnailFactory *v4; // r8
  HRESULT (__fastcall *CreateElementForObject)(IElementFactory *, IUnknown *, ISwitchThumbnailFactory *, const _GUID *, void **); // rax
  HRESULT ElementForObject; // eax
  HRESULT (__fastcall *AddChild)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *v10; // rcx
  void (*Release)(void); // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChild; // [rsp+40h] [rbp+8h] BYREF

  spChild.ptr_ = 0LL;
  ptr = (CSwitchItemElementFactory *)this->_spSwitchElementFactory.ptr_;
  v4 = this->_spThumbnailFactory.ptr_;
  CreateElementForObject = ptr->CreateElementForObject;
  if ( (char *)CreateElementForObject == (char *)CSwitchItemElementFactory::CreateElementForObject )
    ElementForObject = CSwitchItemElementFactory::CreateElementForObject(
                         ptr,
                         pItemData,
                         v4,
                         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                         (void **)&spChild.ptr_);
  else
    ElementForObject = CreateElementForObject(
                         ptr,
                         pItemData,
                         v4,
                         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                         (void **)&spChild.ptr_);
  if ( ElementForObject < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x33Cu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", ElementForObject);
LABEL_7:
    v9 = 0;
    goto LABEL_8;
  }
  AddChild = this->AddChild;
  if ( (char *)AddChild == (char *)CSwitchItemGrid::AddChild )
    v8 = CSwitchItemGrid::AddChild(this, spChild.ptr_);
  else
    v8 = AddChild(this, spChild.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_7;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x33Eu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v8);
LABEL_8:
  v10 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost> *)spChild.ptr_;
  if ( spChild.ptr_ )
  {
    spChild.ptr_ = 0LL;
    Release = (void (*)(void))v10->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,HotTrackingElement,IMultitaskingViewGridElement,ISwitchItemElement,IGlyphButtonHost>::Release(v10);
    else
      Release();
  }
  return v9;
}
