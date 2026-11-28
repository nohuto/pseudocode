/*
 * XREFs of ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A68C8
 * Callers:
 *     ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z @ 0x180429B3C (-QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A6A28 (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_EvictItem(
        CAppLayoutOperation *this,
        unsigned int iOpItem,
        APP_LAYOUT_ANIMATION_TYPE type)
{
  IAppLayoutBuilder *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  IAppLayoutItem *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> spLayoutItem; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+68h] [rbp+20h] BYREF

  ptr = this->_spAppLayoutNew.ptr_;
  spLayoutItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutItem);
  v7 = ptr->GetItem(ptr, iOpItem, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spLayoutItem.ptr_);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( spLayoutItem.ptr_->GetType(spLayoutItem.ptr_) == ALIT_APP )
    {
      spView.ptr_ = 0LL;
      v9 = spLayoutItem.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
      v10 = v9->GetView(v9, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spView.ptr_);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v11 = CAppLayoutOperation::_EvictView(this, spView.ptr_, type);
        v8 = v11;
        if ( v11 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x11Fu,
            "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
            v11);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x11Eu,
          "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
          v10);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
    }
    else
    {
      v12 = this->_spAppLayoutNew.ptr_->RemoveItemByIndex(this->_spAppLayoutNew.ptr_, iOpItem);
      v8 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x124u, "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp", v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Au,
      "shell\\twinui\\applayout\\lib\\applayoutoperation.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayoutItem);
  return v8;
}
